/* sub_140ab79e0 @ 0x140ab79e0
 * 493 bytes, 26 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab7b01 (indirect)
 *   0x140ab7b0c sub_1404384d0
 *   0x140ab7b1e sub_140324820
 *   0x140ab7b2d class_141d2ebf0::class_141d2ebf0
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i8@rax sub_140ab79e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a6fd80_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct class_141d2ebf0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x48_32, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_140ab79e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab79e0_0) == 76, "");

// 0x140ab79e0 sub_140ab79e0 (493 bytes)
// likely: the result (heuristic)
int8_t sub_140ab79e0(struct s_140ab79e0_0 *a1, int32_t a2, struct class_141d2ebf0 *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v9, *v13, *v14;
    uint8_t v2, v11;
    int32_t v3, v8, v16;
    uint64_t v4, v7, v12, v15, v18, v19;
    uint32_t v5, v10, v17, v20;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 != 0) {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            v6 = (void *)a1->f0x0_64;
            v7 = a3->f0x30_64;
            v8 = v5;
            while (v8 != -1) {
                v9 = v6 + (int64_t)v8 * 152;
                if (*(uint64_u *)(v9 + 48) != v7 || *(uint64_u *)(v9 + 56) != a3->f0x38_64) goto continue_140ab7ac2;
                v10 = a3->f0x48_32;
                v11 = v10 ^ *(uint32_u *)(v9 + 72);
                if ((v11 & 1) != 0 || (v11 & 2) != 0 || *(uint64_u *)(v9 + 104) != a3->f0x68_64 || *(uint64_u *)(v9 + 112) != a3->f0x70_64 || *(uint64_u *)(v9 + 88) != a3->f0x58_64 || *(uint64_u *)(v9 + 96) != a3->f0x60_64) goto continue_140ab7ac2;
                v2 = v8 != -1;
                if (v8 == -1) goto L_b23;
                v12 = *(uint64_u *)(v9 + 120);
                if (v12 != 0) {
                    v13 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v13, 230)(v13, v12, v10, v6) /* likely */;
                }
                sub_1404384d0(v9 + 24);
                *(uint64_u *)(v9 + 16) = 0;
                v14 = v9 + 8;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    *(uint64_u *)v14 = 0;
                }
                class_141d2ebf0__ctor((struct class_141d2ebf0 *)v9, a3);
                v16 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v17 = 0xffffffff;
                } else {
                    v17 = a1->f0x30_32;
                }
                *(uint32_u *)((int64_t)v16 * 152 + a1->f0x0_64) = v17;
                a1->f0x30_32 = v16;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v18 = a1->f0x20_64;
                v19 = ((v18 == 0 ? (uint64_t)a1 + 16 : 0) | v18) + ((int64_t)(v16 / 32) << 2);
                *(uint32_u *)v19 = *(uint32_u *)v19 & ~shl32(1, (uint8_t)((uint32_t)v16 & 0x1f));
                *(uint32_u *)a4 = v8;
                goto L_b23;
            continue_140ab7ac2:
                v20 = *(uint32_u *)(v9 + 144);
                v8 = v20;
            }
        }
    }
L_b23:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
