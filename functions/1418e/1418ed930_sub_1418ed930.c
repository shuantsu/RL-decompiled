/* sub_1418ed930 @ 0x1418ed930
 * 456 bytes, 12 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00fc0
 * calls:
 *   0x1418ed957 sub_1418edb00
 *   0x1418ed9bd sub_141747170
 *   0x1418ed9d1 (indirect)
 *   0x1418eda05 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1418eda27 sub_14179ecc0
 *   0x1418eda8d sub_1418ee230
 *   0x1418edaac sub_1418ef300
 *   0x1418edad4 sub_1418eddb0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418ed930(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418ed930_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1418ed930_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed930_2) == 24, "");

struct s_1418ed930_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* struct s_1418ef300_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed930_0) == 64, "");

struct s_1418ef300_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ed930 sub_1418ed930 (456 bytes)
// likely: the result (heuristic)
int8_t sub_1418ed930(struct s_1418ed930_0 *a1, uint32_t a2, struct s_1418ed930_2 *a3)
{
    uint32_t v1, v2, v10, v11;
    uint64_t v3, v5;
    void *v4;
    struct s_1418ef300_0 *v6, *v9;
    float v7, v8;
    uint8_t v12;
    uint64_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    sub_1418edb00(a1);
    a1->f0x2c_32 = a2;
    v1 = (uint32_t)2 << ((uint8_t)a2 & 0x1f);
    v2 = (v1 * v1 * v1 - 1) / 7;
    a1->f0x30_32 = v2;
    *(uint128_u *)a1 = *(uint128_u *)a3;
    a1->f0x10_64 = a3->f0x10_64;
    v3 = mulhi_u64((uint64_t)v2, 40) != 0 ? 0xffffffffffffffff : (uint64_t)v2 * 40;
    v4 = (void *)sub_141747170();
    v5 = VCALL(v4, 0)(v4, v3 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v3 + 8, 19) /* likely */;
    shadow_0 = v5;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        *(uint64_u *)v5 = v2;
        v6 = (struct s_1418ef300_0 *)(v5 + 8);
        local_48 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(v6, 40, v2, sub_1418ef220, /*out rax*/ &v5);
    }
    a1->f0x38_64 = (uint64_t)v6;
    if (v6 != NULL) {
        v7 = as_f32((uint32_t)sub_14179ecc0(a3, &local_30));
        v8 = v7 + v7;
        a1->f0x24_f32 = v8;
        a1->f0x28_f32 = v8 * 0.5f;
        a1->f0x18_64 = local_30;
        a1->f0x20_32 = local_28;
        a1->f0x18_32 = a1->f0x18_32 ^ 0x80000000;
        a1->f0x1c_32 = a1->f0x1c_32 ^ 0x80000000;
        a1->f0x20_32 = a1->f0x20_32 ^ 0x80000000;
        sub_1418ee230(a1, 0, &local_30);
        if (a1->f0x30_32 == 0) {
            return 1;
        }
        v9 = (struct s_1418ef300_0 *)a1->f0x38_64;
        if (v9 != NULL) {
            sub_1418ef300(v9, 2.0f);
        }
        v10 = 1;
        do {
            sub_1418eddb0(a1, v10, v9, sub_1418ef2e0, 0);
            v11 = v10 + 1;
            v10 = v11;
        } while (v10 < 9);
        v12 = 1;
    } else {
        v12 = 0;
    }
    return v12;
}
