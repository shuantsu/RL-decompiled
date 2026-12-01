/* sub_1409bf670 @ 0x1409bf670
 * 392 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bf6f5 sub_1409acb90
 *   0x1409bf782 sub_1404f7240
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1409bf670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bf670_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409bf670_0) == 76, "");

struct s_1409bf670_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bf670_1) == 4, "");

// 0x1409bf670 sub_1409bf670 (392 bytes)
// likely: the result (heuristic)
int32_t sub_1409bf670(struct s_1409bf670_0 *a1, struct s_1409bf670_1 *a2)
{
    uint32_t v1, v6, v7, v14, v16, v17, v20;
    uint64_t v2, v3, v4, v10, v18, v19;
    void *v5, *v8, *v11, *v13;
    int32_t v9, v12, v15;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x40_64;
    v3 = (int32_t)(v1 - 1);
    v4 = (v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2;
    v5 = (void *)(v4 + (((int32_t)a2->f0x0_32 & v3) << 2));
    v6 = *(uint32_u *)v5;
    if (v6 == -1) {
        v7 = 0;
    } else {
        v8 = (void *)a1->f0x0_64;
        v9 = v6;
        for (;;) {
            v10 = (int64_t)v9 * 96;
            v11 = v8 + v10;
            if ((uint32_t)sub_1409acb90(v11, a2) == 0) goto continue_1409bf6fe;
            v12 = *(uint32_u *)v5;
            v13 = (void *)(v4 + ((*(int32_u *)(v11 + 92) & v3) << 2));
            v14 = *(uint32_u *)v13;
            v15 = v14;
            while (v15 != -1) {
                if (v15 == v12) {
                    *(uint32_u *)v13 = *(uint32_u *)(v11 + 88);
                    break;
                }
                v13 = v8 + ((int64_t)v15 * 96 + 88);
                v16 = *(uint32_u *)v13;
                v15 = v16;
            }
            sub_1404f7240((int64_t)v12 * 96 + a1->f0x0_64);
            if ((int32_t)a1->f0x34_32 < 1) {
                v17 = 0xffffffff;
            } else {
                v17 = a1->f0x30_32;
            }
            *(uint32_u *)(v10 + a1->f0x0_64) = v17;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            a1->f0x30_32 = v12;
            v18 = a1->f0x20_64;
            v19 = ((v18 == 0 ? (uint64_t)a1 + 16 : 0) | v18) + ((int64_t)(v12 / 32) << 2);
            *(uint32_u *)v19 = *(uint32_u *)v19 & ~shl32(1, (uint8_t)((uint32_t)v12 & 0x1f));
            v7 = 1;
            break;
        continue_1409bf6fe:
            v5 = v11 + 88;
            v20 = *(uint32_u *)v5;
            if (v20 == -1) {
                v7 = 0;
                break;
            }
            v9 = v20;
        }
    }
    return v7;
}
