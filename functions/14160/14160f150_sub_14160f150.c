/* sub_14160f150 @ 0x14160f150
 * 282 bytes, 18 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160f22c sub_141623f30
 *   0x14160f238 sub_141612110
 *   0x14160f24f sub_141623f30
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14160f150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161d740_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14160f150_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14160f150_34 * */
    uint64_t f0x8_64; /* struct s_14160f150_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f150_1) == 16, "");

struct s_14160f150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f150_32) == 16, "");

struct s_14160f150_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[15];
            uint64_t f0x38_64; /* struct s_14160f150_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f150_33) == 64, "");

struct s_14160f150_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f150_34) == 32, "");

struct s_14160f150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f150_35) == 32, "");

struct s_14160f150_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_14160f150_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f150_36) == 32, "");

struct s_14160f150_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f150_37) == 64, "");

// 0x14160f150 sub_14160f150 (282 bytes)
// likely: that there is no result (heuristic)
void sub_14160f150(void *a1, struct s_14160f150_1 *a2)
{
    struct s_14160f150_32 *v1, *v11;
    struct s_14160f150_33 *v2;
    struct s_14160f150_34 *v3;
    uint64_t v4, v6, v7, v9, v12;
    struct s_14160f150_36 *v5, *v10;
    struct s_14160f150_37 *v8;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14160f150_33 *)a2->f0x8_64;
    v3 = (struct s_14160f150_34 *)a2->f0x0_64;
    v4 = ((uint32_t)((int64_t)(v2->f0x28_64 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v2->f0x38_64 + 28) & 0xffffff) << 2) ^ (v3->f0x1c_32 & 0xffffff)) & v1->f0x8_64;
    v5 = (void *)v1 + (((v4 << 2) + 2 + v4) << 3);
    if (v5->f0x0_64 == -2 || v5->f0x8_64 != v4) {
        return;
    }
    v6 = v4;
    v7 = 0xffffffffffffffff;
    for (;;) {
        if (v5->f0x8_64 == v4 && v5->f0x10_64 == (uint64_t)v3) {
            v8 = (struct s_14160f150_37 *)v5->f0x18_64;
            if (v8->f0x38_64 == v2->f0x38_64) {
                if (((v2->f0x28_8 ^ v8->f0x28_8) & 0xf) == 0) {
                    v9 = v5->f0x0_64;
                    if (v4 != v6) {
                        *(uint64_u *)((void *)v1 + v7 * 40 + 16) = v9;
                    } else if (v9 != -1) {
                        sub_141623f30(v5);
                        v10 = (void *)v1 + v9 * 40 + 16;
                        sub_141612110(v5, v10);
                        v5 = v10;
                    }
                    sub_141623f30(v5);
                    v11 = *(ptr_u *)a1;
                    v11->f0x0_64 = v11->f0x0_64 - 1;
                    break;
                }
            }
        }
        v12 = v5->f0x0_64;
        if (v12 == -1) break;
        v5 = (void *)v1 + (((v12 << 2) + 2 + v12) << 3);
        v7 = v6;
        v6 = v12;
    }
    return;
}
