/* sub_1416eb330 @ 0x1416eb330
 * 285 bytes, 5 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416eb37e ordinal_21 (import)
 *   0x1416eb395 sub_1416e9160
 *   0x1416eb3ad sub_1416eb680
 *   0x1416eb3c6 sub_1416eb680
 *   0x1416eb409 WSAIoctl (import)
 *   0x1416eb413 ordinal_111 (import)
 *   0x1416eb429 sub_1416e9160
 *   0x1416eb436 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142061080 "Failed to set SO_KEEPALIVE on fd %d\n"
 *   0x1420610a8 "Failed to set SIO_KEEPALIVE_VALS on fd %d: %d\n"
 * interface:
 *   signature: void sub_1416eb330(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416eb330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3604];
    uint32_t f0xe14_32;
    uint32_t f0xe18_32;
    uint8_t _pad_0xe1c[147];
    uint8_t f0xeaf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb330_0) == 3760, "");

// 0x1416eb330 sub_1416eb330 (285 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1416eb330(struct s_1416eb330_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_28;
    uint8_t local_24[4];
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    local_28 = a1->f0xeaf_8 != 0;
    if ((int32_t)((fn_t)*(uint64_u *)&g_141a4be90)(a2, 0xffff, 8, &local_28, 4) /* likely */ > -1) {
        v1 = a1->f0xe14_32;
        local_20 = 1;
        v2 = (uint32_t)sub_1416eb680(v1) * 1000;
        local_28 = v2;
        local_1c = v2;
        v3 = (uint32_t)sub_1416eb680(a1->f0xe18_32) * 1000;
        local_28 = v3;
        local_18 = v3;
        if ((uint32_t)WSAIoctl(a2, 0x98000004, &local_20, 12, 0, 0, local_24, 0, 0) /* likely */ != 0) {
            sub_1416e9160(a1, "Failed to set SIO_KEEPALIVE_VALS on fd %d: %d\n", (uint32_t)a2, (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */) /* likely */;
        }
    } else {
        sub_1416e9160(a1, "Failed to set SO_KEEPALIVE on fd %d\n", a2) /* likely */;
    }
    return;
}
