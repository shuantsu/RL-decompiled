/* sub_140a12020 @ 0x140a12020
 * 391 bytes, 16 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a12058 TryEnterCriticalSection (import)
 *   0x140a12065 EnterCriticalSection (import)
 *   0x140a12083 sub_1402d7bd0
 *   0x140a120a3 sub_140324c10
 *   0x140a120f9 sub_1402dad50
 *   0x140a12134 (indirect)
 *   0x140a1216a (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a12020(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i8 a11@stack+0x60)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 57 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404343a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140a12020_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12020_1) == 12, "");

struct s_140a12020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12020_0) == 88, "");

struct s_140a12020_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12020_32) == 57, "");

struct s_1402dad50_0; /* likely: accessed elsewhere (types.h) */

// 0x140a12020 sub_140a12020 (391 bytes)
// likely: that there is no result (heuristic)
void sub_140a12020(struct s_140a12020_0 *a1, struct s_140a12020_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint8_t a12)
{
    void *v1, *v8;
    int32_t v2, v3, v4, v5;
    uint64_t v6;
    struct s_140a12020_32 *v7;
    float v9, v10;
    uint128_t v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[16]; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1 + 448;
    v1 = (void *)a1 + 456;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0x50_32;
    v3 = v2 + 1;
    a1->f0x50_32 = v3;
    v4 = a1->f0x54_32;
    if (v3 > v4) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 64);
        a1->f0x54_32 = v5;
        v6 = a1->f0x48_64;
        if (v6 != 0 || v5 >= 1) {
            a1->f0x48_64 = sub_140324c10(v6, (uint32_t)(v5 << 6), 8) /* likely */;
        }
    }
    v7 = (struct s_140a12020_32 *)(a1->f0x48_64 + ((int64_t)v2 << 6));
    if (v7 != NULL) {
        v7->f0x24_32 = 0xffffffff;
    }
    v7->f0x0_64 = a2->f0x0_64;
    v7->f0x8_32 = a2->f0x8_32;
    v7->f0xc_32 = as_u32(a3);
    v7->f0x10_32 = as_u32(a4);
    v8 = (void *)a5;
    v7->f0x18_64 = (uint64_t)v8;
    v7->f0x20_32 = *(uint32_u *)sub_1402dad50(a6, shadow_2);
    v7->f0x24_32 = a7;
    v7->f0x28_32 = a8;
    v9 = as_f32(a9);
    if (!f32_unordered(v9, 0.0f) && !f32_lessgreater(v9, 0.0f)) {
        v9 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v8, 10)(v8, shadow_2) /* likely */;
    }
    v7->f0x2c_f32 = v9;
    v7->f0x30_32 = a10;
    v10 = as_f32(a11);
    if (f32_unordered(v10, 0.0f) || f32_lessgreater(v10, 0.0f)) {
        v11 = (uint128_t)as_u32(v10);
    } else {
        v11 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)VCALL(v8, 11)(v8, v10) /* likely */);
    }
    v7->f0x34_32 = v11;
    v7->f0x38_8 = a12;
    LeaveCriticalSection(v1, v11) /* likely */; return;
}
