/* sub_141486cc0 @ 0x141486cc0
 * 463 bytes, 15 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141486cf3 sub_141487f30
 *   0x141486d0a sub_1414879f0
 *   0x141486d21 sub_141487b60
 *   0x141486dec sub_141486ad0
 *   0x141486e6d sub_141486940
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141486cc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141486cc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486cc0_1) == 24, "");

struct s_141486cc0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint64_t f0x48_64; /* struct s_141486cc0_33 * */
    uint8_t _pad_0x50[184];
    uint64_t f0x108_64; /* struct s_141486cc0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486cc0_0) == 272, "");

struct s_141486cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486cc0_32) == 24, "");

struct s_141486cc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141486cc0_37 * */
    uint64_t f0x8_64; /* struct s_141486cc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486cc0_33) == 16, "");

struct s_141486cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486cc0_34) == 58, "");

struct s_141486cc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[58];
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486cc0_35) == 60, "");

struct s_141486cc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141486cc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486cc0_36) == 32, "");

struct s_141486cc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486cc0_37) == 16, "");

struct s_141486cc0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486cc0_38) == 20, "");

struct s_141486cc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486cc0_39) == 16, "");

// 0x141486cc0 sub_141486cc0 (463 bytes)
// likely: the result (heuristic)
void *sub_141486cc0(struct s_141486cc0_0 *a1, struct s_141486cc0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_141486cc0_32 *v1;
    struct s_141486cc0_33 *v2;
    struct s_141486cc0_39 *v3;
    uint64_t v4, v6;
    int64_t v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a4 < a1->f0x0_32) {
        a1->f0x0_32 = a4;
    }
    if (a3 < a1->f0x0_32) {
        a1->f0x0_32 = a3;
    }
    v1 = (struct s_141486cc0_32 *)sub_141487f30(a1, a3, a4);
    shadow_0 = (uint64_t)v1;
    if (v1 == NULL) {
        v1 = (struct s_141486cc0_32 *)sub_1414879f0(a1, a3, a4);
        shadow_0 = (uint64_t)v1;
        if (v1 == NULL) {
            v1 = (struct s_141486cc0_32 *)sub_141487b60(a1, a3, a4);
            shadow_0 = (uint64_t)v1;
            if (v1 == NULL) {
                return (void *)v1;
            }
        }
    }
    *(uint128_u *)v1 = *(uint128_u *)a2;
    v1->f0x10_64 = a2->f0x10_64;
    *(uint16_u *)(shadow_0 + 56) = 0;
    *(uint16_u *)(shadow_0 + 58) = 0;
    v2 = *(ptr_u *)(shadow_0 + 24);
    *(uint64_u *)(v2->f0x0_64 + 8) = v2->f0x8_64;
    *(uint64_u *)v2->f0x8_64 = v2->f0x0_64;
    v2->f0x0_64 = a1->f0x48_64;
    v2->f0x8_64 = (uint64_t)&a1->f0x48_64;
    *(ptr_u *)(a1->f0x48_64 + 8) = v2;
    v1 = (struct s_141486cc0_32 *)shadow_0;
    a1->f0x48_64 = (uint64_t)v2;
    v3 = (struct s_141486cc0_39 *)a1->f0x108_64;
    local_28 = (uint64_t)v1;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = sub_141486ad0((void *)a1 + 264, &local_28, (((uint64_t)*(uint16_u *)&v1->f0x10_64 << 1) ^ *(uint16_u *)((void *)v1 + 18) ^ *(uint16_u *)((void *)v1 + 14) ^ *(uint16_u *)((void *)v1 + 12) ^ *(uint16_u *)((void *)v1 + 10) ^ *(uint16_u *)((void *)v1 + 8) ^ (*(uint64_u *)v1 >> 6) ^ *(uint64_u *)v1) & v3->f0x8_64);
        if (v5 < 0) {
            v4 = 0;
        } else {
            v4 = ((v5 + 1) << 5) + (uint64_t)v3;
        }
    }
    if ((v4 == 0 ? 0 : v4 + 8) == 0) {
        v6 = *(uint16_u *)&v1->f0x10_64;
        local_20 = (uint64_t)&local_28;
        local_18 = (uint64_t)&shadow_0;
        sub_141486940((void *)a1 + 264, (void *)a1 + 264, &local_20, (v6 << 1) ^ *(uint16_u *)((void *)v1 + 18) ^ *(uint16_u *)((void *)v1 + 14) ^ *(uint16_u *)((void *)v1 + 12) ^ *(uint16_u *)((void *)v1 + 10) ^ *(uint16_u *)((void *)v1 + 8) ^ (*(uint64_u *)v1 >> 6) ^ *(uint64_u *)v1);
        v1 = (struct s_141486cc0_32 *)shadow_0;
    }
    return (void *)v1;
}
