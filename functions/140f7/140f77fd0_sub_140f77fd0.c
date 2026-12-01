/* sub_140f77fd0 @ 0x140f77fd0
 * 411 bytes, 26 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f77ff5 sub_140e9f3d0
 *   0x140f78017 sub_140e9f3d0
 *   0x140f78054 memcmp (import)
 *   0x140f78097 sub_1417096b8
 *   0x140f780af sub_14038f5c0
 *   0x140f78132 _invoke_watson (import)
 *   0x140f7814c _invoke_watson (import)
 *   0x140f78153 sub_1417096b8
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f77fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f77e40_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f77fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f77fd0_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140e9f3d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77fd0_0) == 32, "");

struct s_140f77fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77fd0_32) == 48, "");

struct s_140e9f3d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f77fd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f77fd0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f77fd0_33) == 32, "");

// 0x140f77fd0 sub_140f77fd0 (411 bytes)
// likely: the result (heuristic)
uint64_t sub_140f77fd0(struct s_140f77fd0_0 *a1, void *a2, void *a3)
{
    uint64_t rdi; // = rdi at entry
    struct s_140f77fd0_32 *v1;
    uint32_t v2, v10, v11;
    struct s_140f77fd0_33 *v3;
    uint64_t v4, v5, v6, v8, v9, v12;
    void *v7, *v13;
    uint8_t local_68;
    uint8_t local_67[7];
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_28;

    v1 = (struct s_140f77fd0_32 *)a1->f0x8_64;
    sub_140e9f3d0(a1->f0x18_64, &local_60, a2, a3);
    v2 = 0;
    for (;;) {
        local_68 = v2;
        v3 = (struct s_140f77fd0_33 *)sub_140e9f3d0(a1->f0x18_64, &local_40, &local_68, local_67);
        v4 = local_48 > 15 ? local_60 : (uint64_t)&local_60;
        v5 = v3->f0x10_64;
        if (v3->f0x18_64 >= 16) {
            v3 = (struct s_140f77fd0_33 *)v3->f0x0_64;
        }
        if (v5 == local_50) {
            if (v5 != 0) {
                v3 = (struct s_140f77fd0_33 *)memcmp(v3, v4, v5) /* likely */;
                rdi = (rdi & 0xffffffffffffff00) | (uint8_t)((uint32_t)(uint64_t)v3 == 0);
            } else {
                rdi = (rdi & 0xffffffffffffff00) | 1;
            }
        } else {
            rdi = (rdi & 0xffffffffffffff00) | 0;
        }
        v6 = local_28;
        if (v6 >= 16) {
            v7 = (void *)local_40;
            if (v6 + 1 >= 4096) {
                if ((uint64_t)v7 - *(uint64_u *)(v7 - 8) - 8 > 31) goto L_b23;
            }
            v3 = (struct s_140f77fd0_33 *)sub_14038f780();
        }
        if ((uint8_t)rdi == 0) goto continue_b18;
        v8 = v1->f0x28_64;
        if (v8 == 0) {
            v8 = sub_14038f5c0(32) /* likely */;
            if (v8 != 0) {
                *(uint128_u *)v8 = 0;
                *(uint128_u *)(v8 + 16) = 0;
            }
            v1->f0x28_64 = v8;
        }
        v9 = ((uint64_t)v2 >> 3) + v8;
        v10 = v2 & 7;
        *(uint8_t *)v9 = *(uint8_t *)v9 | shl32(1, v10);
        v3 = (struct s_140f77fd0_33 *)(uint64_t)v10;
    continue_b18:
        v11 = v2 + 1;
        if (v11 >= 256) {
            v12 = local_48;
            if (v12 < 16) break;
            v13 = (void *)local_60;
            if (v12 + 1 < 4096) {
                v3 = (struct s_140f77fd0_33 *)sub_14038f780();
                return (uint64_t)v3;
            }
            if ((uint64_t)v13 - *(uint64_u *)(v13 - 8) - 8 < 32) {
                v3 = (struct s_140f77fd0_33 *)sub_14038f780();
                return (uint64_t)v3;
            }
            _invoke_watson(0, 0, 0, 0, 0) /* likely */;
            goto L_b23;
        }
        v2 = v11;
    }
    return (uint64_t)v3;
L_b23:
    _invoke_watson(0, 0, 0, 0, 0) /* likely */;
    v3 = (struct s_140f77fd0_33 *)sub_14038f780();
    return (uint64_t)v3;
}
