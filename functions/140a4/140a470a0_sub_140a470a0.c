/* sub_140a470a0 @ 0x140a470a0
 * 603 bytes, 32 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4722f (indirect)
 *   0x140a4723a sub_140a098b0
 *   0x140a4724c sub_140324820
 *   0x140a4725b class_141d22ef8::class_141d22ef8
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i8@rax sub_140a470a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14043e6c0_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct class_141d22ef8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x48_32, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_32, f0x88_64, f0x94_32 */

struct s_140a470a0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a470a0_0) == 76, "");

// 0x140a470a0 sub_140a470a0 (603 bytes)
// likely: the result (heuristic)
int8_t sub_140a470a0(struct s_140a470a0_0 *a1, int32_t a2, struct class_141d22ef8 *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v9, *v14, *v15;
    uint8_t v2, v10, v12;
    int32_t v3, v8, v17;
    uint64_t v4, v7, v13, v16, v19, v20;
    uint32_t v5, v11, v18, v21;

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
                v9 = v6 + (int64_t)v8 * 184;
                if (*(uint64_u *)(v9 + 48) != v7 || *(uint64_u *)(v9 + 56) != a3->f0x38_64) goto continue_140a471e9;
                v10 = a3->f0x48_32 ^ *(uint32_u *)(v9 + 72);
                if ((v10 & 1) != 0 || (v10 & 2) != 0 || *(uint64_u *)(v9 + 88) != a3->f0x58_64 || *(uint64_u *)(v9 + 112) != a3->f0x70_64 || *(uint64_u *)(v9 + 96) != a3->f0x60_64 || *(uint64_u *)(v9 + 104) != a3->f0x68_64) goto continue_140a471e9;
                v11 = a3->f0x94_32;
                v12 = *(uint32_u *)(v9 + 148) ^ v11;
                if ((v12 & 2) != 0 || (v12 & 4) != 0 || (v12 & 8) != 0 || *(uint64_u *)(v9 + 136) != a3->f0x88_64 || *(uint64_u *)(v9 + 120) != a3->f0x78_64 || ((uint8_t)(a3->f0x80_32 ^ *(uint32_u *)(v9 + 128)) & 1) != 0) goto continue_140a471e9;
                v2 = v8 != -1;
                if (v8 == -1) goto L_b29;
                v13 = *(uint64_u *)(v9 + 152);
                if (v13 != 0) {
                    v14 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v14, 230)(v14, v13, v11, v6) /* likely */;
                }
                sub_140a098b0(v9 + 24);
                *(uint64_u *)(v9 + 16) = 0;
                v15 = v9 + 8;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    *(uint64_u *)v15 = 0;
                }
                class_141d22ef8__ctor((struct class_141d22ef8 *)v9, a3);
                v17 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v18 = 0xffffffff;
                } else {
                    v18 = a1->f0x30_32;
                }
                *(uint32_u *)((int64_t)v17 * 184 + a1->f0x0_64) = v18;
                a1->f0x30_32 = v17;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v19 = a1->f0x20_64;
                v20 = ((v19 == 0 ? (uint64_t)a1 + 16 : 0) | v19) + ((int64_t)(v17 / 32) << 2);
                *(uint32_u *)v20 = *(uint32_u *)v20 & ~shl32(1, (uint8_t)((uint32_t)v17 & 0x1f));
                *(uint32_u *)a4 = v8;
                goto L_b29;
            continue_140a471e9:
                v21 = *(uint32_u *)(v9 + 176);
                v8 = v21;
            }
        }
    }
L_b29:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
