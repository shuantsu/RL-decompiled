/* sub_140d90e00 @ 0x140d90e00
 * 624 bytes, 34 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d90e4f (indirect)
 *   0x140d90e7a (indirect)
 *   0x140d90e9d sub_140396550
 *   0x140d90ee7 (indirect)
 *   0x140d90f09 sub_140d9a410
 *   0x140d90f1d sub_1403ab3f0
 *   0x140d90f48 sub_140396550
 *   0x140d90f5d sub_140324820
 *   0x140d90fe9 sub_140da13d0
 *   0x140d91015 sub_1402d7bd0
 *   0x140d9103b sub_140324c10
 *   0x140d91064 sub_140d9b7e0
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e2f5a0 u"UAkSoundSource::Play - Component is not registered"
 *   0x141e2f610 u"UAkSoundSource::Play - Sound is NULL"
 *   0x141e2f660 u"UAkSoundSource::Play - Sound %s isn't loaded "
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d90e00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d90e00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90e00_1) == 48, "");

struct s_140d90e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[103];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90e00_0) == 336, "");

struct s_140d90e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d9a410_0 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90e00_32) == 116, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d90e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90e00_33) == 1888, "");

struct s_140d9a410_0; /* likely: accessed elsewhere (types.h) */

// 0x140d90e00 sub_140d90e00 (624 bytes)
// likely: that there is no result (heuristic)
void sub_140d90e00(struct s_140d90e00_0 *a1, struct s_140d90e00_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v7, *v11;
    uint8_t v2, v14;
    struct s_140d90e00_32 *v5;
    struct s_140d90e00_33 *v6;
    uint64_t v8, v10, v12, v13, v15, v16, v23, v24, v25;
    uint32_t v9, v17, v18;
    int32_t v19, v20, v21, v22;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140d90e00_32 *)shadow_0;
    if ((a1->f0xb8_8 & 2) != 0) {
        if (v5 != NULL) {
            v6 = *(ptr_u *)&g_1424fb810;
            if (v6 == NULL) {
                *(uint32_u *)a3 = 0;
                return;
            }
            v7 = (void *)v6->f0x758_64;
            if (v7 == NULL) {
                *(uint32_u *)a3 = 0;
                return;
            }
            v8 = VCALL(v7, 86)(v7) /* likely */;
            if (v8 == 0) {
                *(uint32_u *)a3 = 0;
                return;
            }
            v9 = v5->f0x70_32;
            if ((v9 == 0 ? 0 : v9 - 1) == 0) {
                *(uint32_u *)a3 = 0;
                return;
            }
            if ((uint8_t)sub_140d9a410(v5->f0x60_64) == 0) {
                sub_1403ab3f0(v5, &local_28, 0);
                sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkSoundSource::Play - Sound %s isn't loaded ", *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_20 = 0;
                v10 = local_28;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                }
                *(uint32_u *)a3 = 0;
                return;
            }
            v11 = (void *)a1->f0x138_64;
            v12 = (int32_t)a1->f0x140_32 + (uint64_t)v11;
            v13 = 1;
            for (; (uint64_t)v11 != v12; v11 = (uint64_t)v11 + 1) {
                v14 = *(uint8_t *)v11;
                if (v14 == 0) {
                    v13 = (uint32_t)v13 | 4;
                } else if (v14 == 1) {
                    v13 = (uint32_t)v13 | 8;
                }
            }
            v15 = a1->f0x148_64;
            if (v5->f0x70_32 == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = v5->f0x68_64;
                if (v16 == 0) {
                    v17 = 0;
                    *(uint32_u *)a3 = v17;
                    return;
                }
            }
            v18 = (uint32_t)sub_140da13d0(v8, v16, a1 != NULL ? (uint64_t)a1 : 2, v13, sub_140d9e980, v15);
            if (v18 == 0) {
                v17 = v18;
                *(uint32_u *)a3 = v17;
                return;
            }
            v19 = a1->f0x128_32;
            v20 = v19 + 1;
            a1->f0x128_32 = v20;
            v21 = a1->f0x12c_32;
            if (v20 > v21) {
                v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 16);
                a1->f0x12c_32 = v22;
                v23 = a1->f0x120_64;
                if (v23 != 0 || v22 >= 1) {
                    a1->f0x120_64 = sub_140324c10(v23, (uint32_t)(v22 << 4), 8) /* likely */;
                }
            }
            v24 = a1->f0x120_64 + ((int64_t)v19 << 4);
            *(ptr_u *)v24 = v5;
            *(uint32_u *)(v24 + 8) = v18;
            *(uint32_u *)(v24 + 12) = 0;
            sub_140d9b7e0(a1);
            v17 = v18;
            *(uint32_u *)a3 = v17;
            return;
        }
        v25 = (uint64_t)u"UAkSoundSource::Play - Sound is NULL";
    } else {
        v25 = (uint64_t)u"UAkSoundSource::Play - Component is not registered";
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 775, v25) /* likely */;
    *(uint32_u *)a3 = 0;
    return;
}
