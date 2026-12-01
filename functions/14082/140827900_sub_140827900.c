/* sub_140827900 @ 0x140827900
 * 394 bytes, 6 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408279c3 sub_1405b0210
 *   0x140827a23 sub_14073d160
 *   0x140827a6d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140827900(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140827900_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[68];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[288];
            uint64_t f0x208_64; /* struct s_140827900_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827900_0) == 528, "");

struct s_140827900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    union { uint32_t f0x228_32; float f0x228_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827900_32) == 556, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140827900 sub_140827900 (394 bytes)
// likely: that there is no result (heuristic)
void sub_140827900(struct s_140827900_0 *a1)
{
    struct s_140827900_32 *v1;
    uint64_t v2, v8, v9;
    float v3, v6, v7;
    struct s_1405b0210_1 *v4;
    struct s_140737860_0 *v5;
    void *v10;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[24];
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140827900_32 *)a1->f0x208_64;
    *(uint128_u *)local_98 = 0;
    *(uint128_u *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    local_70 = 0x3f800000;
    local_6c = 0xffffffff;
    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0xffffffff;
    local_34 = 0;
    if (v1 == NULL) {
        v2 = a1->f0x90_64;
        v3 = a1->f0x98_f32;
    } else {
        v2 = ((uint64_t)as_u32(v1->f0x224_f32 + a1->f0x94_f32) << 32) | as_u32(v1->f0x220_f32 + a1->f0x90_f32);
        v3 = v1->f0x228_f32 + a1->f0x98_f32;
    }
    *(uint64_u *)local_a8 = v2;
    local_a0 = as_u32(v3);
    v4 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_28);
    v5 = *(ptr_u *)&g_1424ffc98;
    v6 = *(float_u *)&local_a8[4] + 0.0f;
    *(float_u *)local_b8 = *(float_u *)local_a8 + 0.0f;
    v7 = as_f32(local_a0) - 8.0f;
    *(float_u *)&local_b8[4] = v6;
    local_b0 = as_u32(v7);
    sub_14073d160(v5, local_98, a1, local_b8, local_a8, 0x1020df, v4, 0);
    v8 = *(uint64_u *)&local_98[8];
    if (v8 != a1->f0xe0_64) {
        v9 = *(uint64_u *)&local_88[12];
        local_b0 = *(uint32_u *)&local_88[20];
        v10 = (void *)a1->f0x0_64;
        shadow_0 = 0;
        *(uint64_u *)local_b8 = v9;
        VTCALL(v10, 108)(a1, v8, local_b8, 1, 0, 0) /* likely */;
    }
    return;
}
