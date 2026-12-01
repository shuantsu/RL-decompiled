/* sub_140e353c0 @ 0x140e353c0
 * 206 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e353f6 (indirect)
 *   0x140e3540d ordinal_15 (import)
 *   0x140e35473 sub_140398300
 *   0x140e35483 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * interface:
 *   signature: i64@rax sub_140e353c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_140e353c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e353c0_0) == 128, "");

// 0x140e353c0 sub_140e353c0 (206 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140e353c0(struct s_140e353c0_0 *a1, struct s_140398300_0 *a2)
{
    void *v1;
    uint128_t v2, v4;
    uint64_t v3;
    uint8_t local_20[16];

    *(ptr_u *)local_20 = a2;
    v1 = (void *)a1->f0x78_64;
    *(uint128_u *)local_20 = 0;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint128_u *)VCALL(v1, 17)(v1, local_20) /* likely */;
        *(uint128_u *)local_20 = v2;
    }
    v3 = ((fn_t)*(uint64_u *)&g_141a4be60)((uint64_t)v2 >> 16) /* likely */;
    v4 = *(uint128_u *)local_20;
    sub_140398300(a2, u"%i.%i.%i.%i:%i", (uint8_t)v_shuffle8x16(v4, v4, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1), (uint8_t)v_shuffle8x16(v4, v4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1), (uint8_t)v_shuffle8x16(v4, v4, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1), (uint8_t)v_shuffle8x16(v4, v4, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1), (uint16_t)v3) /* likely */;
    return a2;
}
