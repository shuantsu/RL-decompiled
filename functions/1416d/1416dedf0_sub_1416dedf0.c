/* sub_1416dedf0 @ 0x1416dedf0
 * 258 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dee2a sub_1416f69d0
 *   0x1416dee40 sub_1416f8a70
 *   0x1416dee4b ordinal_111 (import)
 *   0x1416dee55 ordinal_111 (import)
 *   0x1416dee6d EnterCriticalSection (import)
 *   0x1416dee7c LeaveCriticalSection (import)
 *   0x1416dee85 sub_1416ded90
 *   0x1416dee8d (indirect)
 *   0x1416deeb0 ordinal_19 (import)
 *   0x1416deeba ordinal_111 (import)
 *   0x1416deecd LeaveCriticalSection (import)
 *   0x1416deedd __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d294 "%d"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416dedf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416ded90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416dedf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[60];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dedf0_0) == 128, "");

// 0x1416dedf0 sub_1416dedf0 (258 bytes)
// likely: the result (heuristic)
int32_t sub_1416dedf0(struct s_1416dedf0_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;
    uint8_t local_28[8];
    uint8_t local_20[16];

    v1 = a1->f0x78_64;
    sub_1416f69d0(local_20, 12, "%d", a1->f0x18_32) /* likely */;
    v2 = (uint32_t)sub_1416f8a70(a1->f0x10_64, local_20, (void *)a1 + 72, (void *)a1 + 64);
    if (v2 != 0) {
        if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */ == 0) {
            v3 = v2;
        } else {
            v3 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
        }
        a1->f0x38_32 = v3 == 0 ? 8 : v3;
    }
    EnterCriticalSection(a1->f0x0_64) /* likely */;
    if (a1->f0x8_32 == 0) {
        v4 = a1->f0x30_64;
        if (v4 != -1) {
            if ((int32_t)((fn_t)*(uint64_u *)&g_141a4be80)(v4, local_28, 1, 0, 1) /* likely */ <= -1) {
                a1->f0x38_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
            }
        }
        v5 = a1->f0x0_64;
        a1->f0x8_32 = 1;
        LeaveCriticalSection(v5) /* likely */;
    } else {
        LeaveCriticalSection(a1->f0x0_64) /* likely */;
        sub_1416ded90(a1);
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    }
    return 0;
}
