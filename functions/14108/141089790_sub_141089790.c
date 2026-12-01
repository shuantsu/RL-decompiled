/* sub_141089790 @ 0x141089790
 * 281 bytes, 21 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141089875 sub_14108a050
 *   0x141089899 sub_14108b2c0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141089790(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141089790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64; /* struct s_141089790_32 * */
    uint64_t f0x48_64; /* struct s_141089790_33 * */
    uint64_t f0x50_64; /* struct s_141089790_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089790_1) == 88, "");

struct s_141089790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3304];
    uint64_t f0xce8_64;
    uint8_t _pad_0xcf0[44];
    uint32_t f0xd1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089790_32) == 3360, "");

struct s_141089790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141089790_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089790_33) == 88, "");

struct s_141089790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141089790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089790_34) == 80, "");

struct s_141089790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141089790_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089790_35) == 88, "");

struct s_14108a050_2; /* likely: accessed elsewhere (types.h) */

// 0x141089790 sub_141089790 (281 bytes)
// likely: the result (heuristic)
uint64_t sub_141089790(uint32_t a1, struct s_141089790_1 *a2, void *a3)
{
    struct s_141089790_32 *v1;
    void *v2;
    uint32_t v3, v9;
    struct s_141089790_33 *v4, *v10;
    uint64_t v5, v7, v11, v14, v15;
    struct s_141089790_34 *v6, *v12;
    struct s_141089790_35 *v8;
    struct s_14108a050_2 *v13;

    v1 = (struct s_141089790_32 *)a2->f0x40_64;
    if (a2->f0x0_64 != 0) {
        v2 = (void *)a2 + 80;
    } else {
        v3 = a2->f0x8_32;
        if (a2->f0x10_32 < v3) {
            v2 = (void *)a2 + 80;
        } else {
            a2->f0x14_32 = v3;
            v4 = (struct s_141089790_33 *)a2->f0x48_64;
            v5 = (uint64_t)v1 + ((uint64_t)a2->f0xc_32 << 3) + 0x2d20;
            if (*(uint64_u *)v5 != (uint64_t)a2) {
                v6 = (struct s_141089790_34 *)a2->f0x50_64;
                v6->f0x48_64 = (uint64_t)v4;
                if (v4 != NULL) {
                    v4->f0x50_64 = (uint64_t)v6;
                }
            } else {
                *(ptr_u *)v5 = v4;
            }
            v7 = (uint64_t)v1 + (uint64_t)a2->f0xc_32 * 24 + 16;
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                v8->f0x50_64 = (uint64_t)a2;
            }
            a2->f0x48_64 = *(uint64_u *)v7;
            *(ptr_u *)v7 = a2;
            v1->f0xce8_64 = v1->f0xce8_64 - 1;
            v2 = (void *)a2 + 80;
        }
    }
    *(uint64_u *)a3 = a2->f0x0_64;
    a2->f0x14_32 = a2->f0x14_32 - 1;
    v9 = a2->f0x14_32;
    a2->f0x0_64 = (uint64_t)a3;
    if (v9 != a2->f0x20_32) {
        return v9;
    }
    v10 = (struct s_141089790_33 *)a2->f0x48_64;
    v11 = (uint64_t)v1 + (uint64_t)a2->f0xc_32 * 24 + 16;
    if (*(uint64_u *)v11 != (uint64_t)a2) {
        v12 = *(ptr_u *)v2;
        v12->f0x48_64 = (uint64_t)v10;
        if (v10 != NULL) {
            v10->f0x50_64 = (uint64_t)v12;
        }
    } else {
        *(ptr_u *)v11 = v10;
    }
    if (v1->f0xd1c_32 == 0) {
        v13 = *(ptr_u *)((void *)v1 + ((uint64_t)a2->f0xc_32 + 1) * 24);
        if (v13 != NULL) {
            sub_14108a050(a1, v1, v13);
        }
        v14 = (uint64_t)a2->f0xc_32 + 1;
        *(ptr_u *)((void *)v1 + v14 * 24) = a2;
        return v14 * 3;
    }
    v15 = sub_14108b2c0(a1, a2);
    return v15;
}
