/* sub_141650eb0 @ 0x141650eb0
 * 494 bytes, 31 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141650f02 sub_141669d30
 *   0x141650f33 sub_14163e440
 *   0x141650f8d sub_14135f720
 *   0x141650fe1 sub_141543270
 *   0x141651032 sub_14135f680
 *   0x141651040 sub_14135f700
 *   0x141651052 sub_141669d30
 * tail calls:
 *   sub_141621630
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141650eb0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141650eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650eb0_0) == 308, "");

struct s_141650eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141650eb0_34 * */
    uint64_t f0x18_64; /* struct s_141650eb0_35 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650eb0_32) == 104, "");

struct s_141650eb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14135f720_0 * */
    uint64_t f0x18_64; /* struct s_141650eb0_36 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650eb0_33) == 104, "");

struct s_141650eb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650eb0_34) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141650eb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650eb0_35) == 36, "");

struct s_141650eb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650eb0_36) == 36, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141621630_1; /* likely: accessed elsewhere (types.h) */

struct s_141621630_0; /* likely: accessed elsewhere (types.h) */

// 0x141650eb0 sub_141650eb0 (494 bytes)
// likely: the result (heuristic)
uint64_t sub_141650eb0(struct s_141650eb0_0 *a1, int32_t a2, int32_t a3)
{
    struct s_141650eb0_32 *v1;
    uint64_t v2;
    void *v3, *v5, *v7, *v8;
    struct s_141621630_1 *v4;
    struct s_141650eb0_33 *v6;
    struct s_141650eb0_34 *v9;
    struct s_14135f720_0 *v10;
    struct s_141650eb0_35 *v11;
    struct s_141650eb0_36 *v12;
    uint32_t v13;
    struct s_14135f680_0 *v14;
    struct s_14135f700_0 *v15;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_141650eb0_32 *)(uint64_t)a2;
    v2 = (uint64_t)v1 * 24;
    if (*(uint64_u *)((void *)a1 + v2 + 136) == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)a1 + 136;
    local_40 = (uint64_t)v3;
    local_48 = 0;
    local_20 = a2;
    local_28 = 0;
    local_30 = 0;
    local_38 = *(uint64_u *)(v3 + v2);
    v1 = (struct s_141650eb0_32 *)sub_141669d30(&local_48);
    if (v1 == NULL) {
        v4 = (struct s_141621630_1 *)local_28;
        if (v4 == NULL) {
            return (uint64_t)v1;
        }
        return sub_141621630(local_40, v4);
    }
    v5 = v3 + (int64_t)a3 * 24;
    do {
        v6 = (struct s_141650eb0_33 *)sub_14163e440(v3);
        v7 = v5 + 8;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            v6->f0x0_64 = *(uint64_u *)v8;
            *(ptr_u *)*(uint64_u *)v7 = v6;
        } else {
            v6->f0x0_64 = *(uint64_u *)v5;
            *(ptr_u *)v5 = v6;
        }
        *(ptr_u *)v7 = v6;
        if (v6->f0x0_64 == 0) {
            *(ptr_u *)(v5 + 16) = v6;
        }
        a1->f0x130_32 = a1->f0x130_32 + 1;
        v6->f0x8_32 = v1->f0x8_32;
        v9 = (struct s_141650eb0_34 *)v1->f0x10_64;
        if (v9 != NULL) {
            v9->f0x8_32 = v9->f0x8_32 + 1;
        }
        v10 = (struct s_14135f720_0 *)v6->f0x10_64;
        if (v10 != NULL) {
            sub_14135f720(v10);
        }
        v6->f0x10_64 = v1->f0x10_64;
        if ((void *)&v1->f0x18_64 != &v6->f0x18_64) {
            v11 = (struct s_141650eb0_35 *)v1->f0x18_64;
            if (v11 != NULL) {
                v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
            }
            v12 = (struct s_141650eb0_36 *)v6->f0x18_64;
            if (v12 != NULL) {
                if (((uint8_t)(uint64_t)v12 & 1) == 0) {
                    v13 = v12->f0x20_32;
                    if ((v13 & 0x3fffff) != 0) {
                        v12->f0x20_32 = v13 - 1;
                        sub_141543270(v12);
                    }
                } else {
                    v6->f0x18_64 = (uint64_t)v12 - 1;
                }
            }
            v6->f0x18_64 = v1->f0x18_64;
        }
        v6->f0x20_32 = v1->f0x20_32;
        v6->f0x24_32 = v1->f0x24_32;
        v6->f0x28_32 = v1->f0x28_32;
        v6->f0x2c_8 = v1->f0x2c_8;
        v6->f0x30_8 = v1->f0x30_8;
        v6->f0x31_8 = v1->f0x31_8;
        v6->f0x32_8 = v1->f0x32_8;
        v6->f0x33_8 = v1->f0x33_8;
        v6->f0x58_64 = v1->f0x58_64;
        v14 = (struct s_14135f680_0 *)v1->f0x60_64;
        if (v14 != NULL) {
            sub_14135f680(v14);
        }
        v15 = (struct s_14135f700_0 *)v6->f0x60_64;
        if (v15 != NULL) {
            sub_14135f700(v15);
        }
        v6->f0x60_64 = v1->f0x60_64;
        v1 = (struct s_141650eb0_32 *)sub_141669d30(&local_48);
    } while (v1 != NULL);
    v4 = (struct s_141621630_1 *)local_28;
    if (v4 != NULL) {
        return sub_141621630(local_40, v4);
    }
    return (uint64_t)v1;
}
