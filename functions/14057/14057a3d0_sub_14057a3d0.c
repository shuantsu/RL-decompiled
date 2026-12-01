/* sub_14057a3d0 @ 0x14057a3d0
 * 409 bytes, 22 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057a403 sub_1403a3420
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14057a3d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057a3d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a3d0_1) == 16, "");

struct s_14057a3d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a3d0_0) == 76, "");

// 0x14057a3d0 sub_14057a3d0 (409 bytes)
// likely: the result (heuristic)
int32_t sub_14057a3d0(struct s_14057a3d0_0 *a1, struct s_14057a3d0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v15, v16, v23, v24;
    uint32_t v3, v7, v8, v9, v11, v12, v13, v19, v21, v22, v25;
    void *v6, *v10, *v18;
    int32_t v14, v17, v20;

    if (a1->f0x48_32 == 0) {
        return 0;
    }
    v1 = sub_1403a3420(a2, 16, 0);
    v2 = a1->f0x40_64;
    v3 = a1->f0x48_32;
    v4 = (v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2;
    v5 = (int32_t)(v3 - 1);
    v6 = (void *)(v4 + (((int32_t)v1 & v5) << 2));
    v7 = *(uint32_u *)v6;
    if (v7 == -1) {
        v8 = 0;
    } else {
        v9 = a2->f0x0_32;
        v10 = (void *)a1->f0x0_64;
        v11 = a2->f0x4_32;
        v12 = a2->f0x8_32;
        v13 = a2->f0xc_32;
        v14 = v7;
        for (;;) {
            v15 = (int64_t)v14 << 5;
            v16 = v15 + (uint64_t)v10;
            if (((v13 ^ *(uint32_u *)(v16 + 12)) | (v12 ^ *(uint32_u *)(v16 + 8)) | (v11 ^ *(uint32_u *)(v16 + 4)) | (v9 ^ *(uint32_u *)v16)) != 0) goto continue_14057a48c;
            v17 = *(uint32_u *)v6;
            if (v3 != 0) {
                v18 = (void *)(v4 + ((*(int32_u *)(v16 + 28) & v5) << 2));
                v19 = *(uint32_u *)v18;
                v20 = v19;
                while (v20 != -1) {
                    if (v20 == v17) {
                        *(uint32_u *)v18 = *(uint32_u *)(v16 + 24);
                        break;
                    }
                    v18 = v10 + (((int64_t)v20 << 5) + 24);
                    v21 = *(uint32_u *)v18;
                    v20 = v21;
                }
            }
            if ((int32_t)a1->f0x34_32 < 1) {
                v22 = 0xffffffff;
            } else {
                v22 = a1->f0x30_32;
            }
            *(uint32_u *)(v15 + a1->f0x0_64) = v22;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            a1->f0x30_32 = v17;
            v23 = a1->f0x20_64;
            v24 = ((v23 == 0 ? (uint64_t)a1 + 16 : 0) | v23) + ((int64_t)(v17 / 32) << 2);
            *(uint32_u *)v24 = *(uint32_u *)v24 & ~((uint32_t)1 << ((uint8_t)v17 & 0x1f));
            v8 = 1;
            break;
        continue_14057a48c:
            v6 = v10 + 24 + v15;
            v25 = *(uint32_u *)v6;
            if (v25 == -1) {
                v8 = 0;
                break;
            }
            v14 = v25;
        }
    }
    return v8;
}
