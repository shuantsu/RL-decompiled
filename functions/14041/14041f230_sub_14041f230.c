/* sub_14041f230 @ 0x14041f230
 * 447 bytes, 27 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041f256 sub_14041aba0
 *   0x14041f379 sub_140411bf0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14041f230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041f230_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041f230_1) == 64, "");

struct s_14041f230_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14041f230_0) == 76, "");

// 0x14041f230 sub_14041f230 (447 bytes)
// likely: the result (heuristic)
int32_t sub_14041f230(struct s_14041f230_0 *a1, struct s_14041f230_1 *a2)
{
    uint64_t v1, v2, v3, v5, v8, v9, v11, v12, v14, v19, v20;
    uint32_t v4, v7, v16, v18, v21, v22;
    void *v6, *v15;
    int32_t v10, v13, v17;

    if (a1->f0x48_32 == 0) {
        return 0;
    }
    v1 = sub_14041aba0(a2);
    v2 = a1->f0x40_64;
    v3 = (v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2;
    v4 = a1->f0x48_32;
    v5 = (int32_t)(v4 - 1);
    v6 = (void *)(v3 + (((int32_t)v1 & v5) << 2));
    v7 = *(uint32_u *)v6;
    if (v7 == -1) {
        return 0;
    }
    v8 = a1->f0x0_64;
    v9 = a2->f0x0_64;
    v10 = v7;
    for (;;) {
        v11 = (int64_t)v10 * 80;
        v12 = v11 + v8;
        if (*(uint64_u *)v12 != v9 || *(uint64_u *)(v12 + 8) != a2->f0x8_64 || *(uint64_u *)(v12 + 16) != a2->f0x10_64 || *(uint64_u *)(v12 + 24) != a2->f0x18_64 || *(uint64_u *)(v12 + 32) != a2->f0x20_64 || *(uint64_u *)(v12 + 40) != a2->f0x28_64) goto continue_14041f2fd;
        if (*(uint64_u *)(v12 + 48) != a2->f0x30_64 || *(uint64_u *)(v12 + 56) != a2->f0x38_64) goto continue_14041f2fd;
        v13 = *(uint32_u *)v6;
        if (v4 != 0) {
            v14 = (*(int32_u *)(v12 + 76) & v5) << 2;
            for (;;) {
                v15 = (void *)(v3 + v14);
                v16 = *(uint32_u *)v15;
                if (v16 == -1) break;
                v17 = v16;
                if (v17 == v13) {
                    *(uint32_u *)v15 = *(uint32_u *)(v12 + 72);
                    break;
                }
                v3 = (int64_t)v17 * 80 + 72;
                v14 = v8;
            }
        }
        sub_140411bf0((int64_t)v13 * 80 + a1->f0x0_64);
        if ((int32_t)a1->f0x34_32 < 1) {
            v18 = 0xffffffff;
        } else {
            v18 = a1->f0x30_32;
        }
        *(uint32_u *)(v11 + a1->f0x0_64) = v18;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        a1->f0x30_32 = v13;
        v19 = a1->f0x20_64;
        v20 = ((v19 == 0 ? (uint64_t)a1 + 16 : 0) | v19) + ((int64_t)(v13 / 32) << 2);
        *(uint32_u *)v20 = *(uint32_u *)v20 & ~shl32(1, (uint8_t)((uint32_t)v13 & 0x1f));
        v21 = 1;
        break;
    continue_14041f2fd:
        v6 = (void *)(v8 + 72 + v11);
        v22 = *(uint32_u *)v6;
        if (v22 == -1) {
            v21 = 0;
            break;
        }
        v10 = v22;
    }
    return v21;
}
