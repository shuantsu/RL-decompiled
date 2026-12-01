/* sub_14079eca0 @ 0x14079eca0
 * 372 bytes, 21 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079eccc sub_1407b81a0
 *   0x14079ecfc sub_1407d2090
 * structure: 12 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14079eca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079eca0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14079eca0_1 * */
            uint64_t f0x8_64; /* struct s_14079eca0_32 * */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* struct s_14079eca0_1 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079eca0_0) == 32, "");

struct s_14079eca0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079eca0_1) == 76, "");

struct s_14079eca0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079eca0_32) == 12, "");

// 0x14079eca0 sub_14079eca0 (372 bytes)
// likely: the result (heuristic)
struct s_14079eca0_0 *sub_14079eca0(struct s_14079eca0_0 *a1, struct s_14079eca0_1 *a2, uint64_t a3)
{
    struct s_14079eca0_1 *v1;
    uint64_t v2, v4, v7, v9, v18;
    struct s_14079eca0_32 *v3;
    uint32_t v5, v8, v10, v14, v17, v23;
    int32_t v6, v19, v20, v21, v22;
    void *v11, *v12;
    int64_t v13, v16;
    uint16_t v15;

    a1->f0x8_64 = a3;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_64 = 0xffffffffffffffff;
    sub_1407b81a0(a2, a2->f0x8_32 - a2->f0x34_32, 0);
    v1 = (struct s_14079eca0_1 *)a1->f0x0_64;
    if (v1->f0x48_32 == 0) {
        a1->f0x18_64 = (uint64_t)a2;
        return a1;
    }
    v2 = v1->f0x40_64;
    v3 = (struct s_14079eca0_32 *)a1->f0x8_64;
    v4 = sub_1407d2090(v3);
    v5 = *(uint32_u *)(((v2 == 0 ? (uint64_t)v1 + 56 : 0) | v2) + (((int32_t)v4 & ((int64_t)(int32_t)v1->f0x48_32 - 1)) << 2));
    a1->f0x14_32 = v5;
    a1->f0x10_32 = v5;
    if (v5 == -1) {
        a1->f0x18_64 = (uint64_t)a2;
        return a1;
    }
    v6 = v5;
    do {
        v7 = (int64_t)v6 * 136;
        v8 = *(uint32_u *)(v1->f0x0_64 + v7 + 128);
        a1->f0x14_32 = v8;
        v9 = v1->f0x0_64 + v7;
        v10 = *(uint32_u *)(v9 + 8);
        if (v10 != v3->f0x8_32) goto continue_14079eda4;
        v11 = (void *)v3->f0x0_64;
        v12 = *(ptr_u *)v9;
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(uint16_u *)(v12 + (v13 << 1));
            v16 = 0;
            v17 = 0;
            do {
                if (v15 != *(uint16_u *)(v11 + (v16 << 1))) goto continue_14079ed87;
                v18 = v14;
                for (;;) {
                    v19 = (uint32_t)(v17 - v14 + v18) & 0x80000003;
                    if (v19 > -1) {
                        v20 = v19;
                    } else {
                        v20 = ((uint32_t)(v19 - 1) | 0xfffffffc) + 1;
                    }
                    v21 = (uint32_t)v18 & 0x80000003;
                    if (v21 > -1) {
                        v22 = v21;
                    } else {
                        v22 = ((uint32_t)(v21 - 1) | 0xfffffffc) + 1;
                    }
                    if (*(uint16_u *)(v12 + ((int64_t)v22 << 1)) != *(uint16_u *)(v11 + ((int64_t)v20 << 1))) goto continue_14079eda4;
                    v23 = (uint32_t)v18 + 1;
                    if ((int32_t)(v23 - v14) >= 4) {
                        a1->f0x18_64 = (uint64_t)a2;
                        return a1;
                    }
                    v18 = v23;
                }
            continue_14079ed87:
                v16 = v16 + 1;
                v17 = v17 + 1;
            } while (v16 < 4);
            v13 = v13 + 1;
            v14 = v14 + 1;
        } while (v13 < 4);
        if (v10 == 0) break;
    continue_14079eda4:
        a1->f0x10_32 = v8;
        v6 = v8;
    } while (v6 != -1);
    a1->f0x18_64 = (uint64_t)a2;
    return a1;
}
