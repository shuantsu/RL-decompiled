/* sub_140b4a840 @ 0x140b4a840
 * 394 bytes, 18 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4a8f7 sub_1403ae8f0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b4a840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4a840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b4a840_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a840_0) == 16, "");

struct s_140b4a840_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a840_2) == 56, "");

struct s_140b4a840_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a840_1) == 32, "");

struct s_140b4a840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64; /* pointer */
    uint32_t f0x340_32;
    uint8_t _pad_0x344[4];
    uint64_t f0x348_64; /* struct s_140b4a840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a840_32) == 848, "");

struct s_140b4a840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a840_33) == 20, "");

struct s_140b4a840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a840_34) == 140, "");

struct s_140b4a840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a840_35) == 104, "");

// 0x140b4a840 sub_140b4a840 (394 bytes)
// likely: the result (heuristic)
struct s_140b4a840_1 *sub_140b4a840(struct s_140b4a840_0 *a1, struct s_140b4a840_1 *a2, struct s_140b4a840_2 *a3)
{
    struct s_140b4a840_32 *v1, *v13;
    struct s_140b4a840_33 *v2;
    uint64_t v3, v4, v10;
    uint32_t v5, v6, v7, v8;
    void *v9;
    int32_t v11, v16;
    struct s_140b4a840_34 *v12;
    struct s_140b4a840_35 *v14;
    uint128_t v15;

    v1 = (struct s_140b4a840_32 *)a1->f0x8_64;
    v2 = (struct s_140b4a840_33 *)v1->f0x348_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = ((int64_t)(int32_t)v2->f0x10_32 << 4) + v3;
        v5 = a3->f0x2c_32;
        v6 = a3->f0x30_32;
        v7 = a3->f0x28_32;
        v8 = a3->f0x34_32;
        v9 = (void *)v3;
        while ((uint64_t)v9 < v4) {
            if (((v6 ^ *(uint32_u *)(v9 + 8)) | (v5 ^ *(uint32_u *)(v9 + 4)) | (v8 ^ *(uint32_u *)(v9 + 12)) | (v7 ^ *(uint32_u *)v9)) != 0) goto continue_140b4a8c1;
            if ((uint32_t)(((uint64_t)v9 - v3) >> 4) == -1) break;
            a2->f0x0_32 = 1;
            a2->f0x8_64 = 0;
            a2->f0x10_64 = 0;
            a2->f0x18_64 = 0;
            return a2;
        continue_140b4a8c1:
            v9 = v9 + 16;
        }
    }
    if ((int32_t)v1->f0x340_32 >= 1) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10 + *(uint64_u *)(a1->f0x8_64 + 824));
            if (v12 == NULL) goto continue_b10;
            if ((uint32_t)sub_1403ae8f0(v12) != 0 && ((v12->f0x84_32 ^ a3->f0x24_32) | (v12->f0x80_32 ^ a3->f0x20_32) | (v12->f0x7c_32 ^ a3->f0x1c_32) | (v12->f0x78_32 ^ a3->f0x18_32)) == 0) {
                v13 = (struct s_140b4a840_32 *)a1->f0x8_64;
                a2->f0x0_32 = (int32_t)-(int32_t)(v12->f0x88_32 != 0) + 4;
                v14 = *(ptr_u *)(v13->f0x338_64 + ((int64_t)v11 << 3));
                v15 = *(uint128_u *)((void *)v14 + 104);
                a2->f0x8_64 = v14->f0x60_64;
                *(uint128_u *)&a2->f0x10_64 = v15;
                return a2;
            }
        continue_b10:
            v16 = v11 + 1;
            v10 = v10 + 8;
            v11 = v16;
        } while (v11 < *(int32_u *)(a1->f0x8_64 + 832));
    }
    a2->f0x0_32 = 5;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    return a2;
}
