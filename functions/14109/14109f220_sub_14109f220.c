/* sub_14109f220 @ 0x14109f220
 * 363 bytes, 12 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109f24e (indirect)
 *   0x14109f293 (indirect)
 *   0x14109f2b8 (indirect)
 *   0x14109f2ee (indirect)
 *   0x14109f30a (indirect)
 *   0x14109f331 (indirect)
 *   0x14109f34d (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109f220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109f220_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* struct s_14109f220_32 * */
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f220_0) == 36, "");

struct s_14109f220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14109f220_33 * */
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[5];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f220_32) == 24, "");

struct s_14109f220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f220_33) == 52, "");

// 0x14109f220 sub_14109f220 (363 bytes)
// likely: the result (heuristic)
int32_t sub_14109f220(struct s_14109f220_0 *a1, void *a2)
{
    struct s_14109f220_32 *v1, *v3;
    uint64_t v2;
    struct s_14109f220_33 *v4;
    uint32_t v5;
    void *v6, *v7, *v8;
    uint8_t local_38[4];
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[12];
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint16_u *)shadow_0 = a1->f0x20_16;
    if ((uint8_t)VCALL(a2, 0)(a2, shadow_0, 2, &shadow_1) /* likely */ == 0) {
        return 2;
    }
    v1 = (struct s_14109f220_32 *)a1->f0x18_64;
    v2 = a1->f0x20_32;
    for (v3 = (uint64_t)v1; (uint64_t)v3 != (uint64_t)v1 + v2 * 24; v2 = a1->f0x20_32, v1 = a1->f0x18_64, v3 = (uint64_t)v3 + 24) {
        v4 = (struct s_14109f220_33 *)v3->f0x0_64;
        shadow_2 = v4->f0x10_32;
        v5 = v4->f0x30_32;
        if ((uint8_t)VCALL(a2, 0)(a2, &shadow_2, 4, shadow_3) /* likely */ == 0) {
            return 2;
        }
        v6 = *(ptr_u *)a2;
        *(uint8_t *)shadow_0 = v5;
        if ((uint8_t)VTCALL(v6, 0)(a2, shadow_0, 1, local_38) /* likely */ == 0) {
            return 2;
        }
        if (((v5 - 1) & 0xfffffffd) != 0) {
            v7 = *(ptr_u *)a2;
            shadow_1 = *(uint16_u *)(v3->f0x0_64 + 40);
            if ((uint8_t)VTCALL(v7, 0)(a2, &shadow_1, 2, local_34) /* likely */ == 0) {
                return 2;
            }
            v8 = (void *)v3->f0x10_64;
            if ((uint32_t)VCALL(v8, 4)(v8, a2, *(uint16_u *)(v3->f0x0_64 + 40)) /* likely */ != 1) {
                return 2;
            }
        }
        *(uint8_t *)shadow_0 = v3->f0xa_8 & 3;
        if ((uint8_t)VCALL(a2, 0)(a2, (void *)v3 + 8, 2, local_30) /* likely */ == 0) {
            return 2;
        }
        if ((uint8_t)VCALL(a2, 0)(a2, shadow_0, 1, local_2c) /* likely */ == 0) {
            return 2;
        }
    }
    return 1;
}
