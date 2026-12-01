/* sub_1418f0e70 @ 0x1418f0e70
 * 297 bytes, 7 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01000
 * calls:
 *   0x1418f0e99 sub_1418f0fa0
 *   0x1418f0ed6 sub_141747170
 *   0x1418f0eea (indirect)
 *   0x1418f0f1c void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1418f0f3a sub_1418f2f00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423ad308 g_1423ad308 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_1418f0e70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f0e70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1417b1030_2; /* likely: accessed elsewhere (types.h) */

struct s_1418f0e70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0e70_0) == 56, "");

// 0x1418f0e70 sub_1418f0e70 (297 bytes)
// likely: the result (heuristic)
int8_t sub_1418f0e70(struct s_1418f0e70_0 *a1, uint32_t a2, struct s_1417b1030_2 *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;
    uint128_t v6;
    float v7;
    uint8_t v8;
    uint64_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 0xfffffffffffffffe;
    sub_1418f0fa0(a1);
    a1->f0x20_32 = a4;
    a1->f0x24_32 = a2;
    v1 = *(uint32_u *)(g_1423ad308 + ((uint64_t)a2 << 2));
    a1->f0x28_32 = v1;
    *(uint128_u *)a1 = *(uint128_u *)a3;
    v2 = mulhi_u64((uint64_t)v1, 16) != 0 ? 0xffffffffffffffff : (uint64_t)v1 << 4;
    v3 = (void *)sub_141747170();
    v4 = VCALL(v3, 0)(v3, v2 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v2 + 8, 19) /* likely */;
    shadow_0 = v4;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        *(uint64_u *)v4 = v1;
        v5 = (void *)(v4 + 8);
        local_38 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(v5, 16, v1, sub_1418f2d60, /*out rax*/ &v4);
    }
    a1->f0x30_64 = (uint64_t)v5;
    if (v5 != NULL) {
        sub_1418f2f00(a3, &local_20, /*out xmm0*/ &v6);
        v7 = as_f32((uint32_t)v6) + as_f32((uint32_t)v6);
        a1->f0x18_f32 = v7;
        a1->f0x1c_f32 = v7 * 0.5f;
        a1->f0x10_64 = local_20;
        a1->f0x10_32 = a1->f0x10_32 ^ 0x80000000;
        a1->f0x14_32 = (uint128_t)a1->f0x14_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = 1;
    } else {
        v8 = 0;
    }
    return v8;
}
