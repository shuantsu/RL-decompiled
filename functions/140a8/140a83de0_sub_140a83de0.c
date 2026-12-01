/* sub_140a83de0 @ 0x140a83de0
 * 217 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a83df6 sub_140498d10
 *   0x140a83e5f sub_1405778a0
 *   0x140a83ead (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a83de0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409c0720_1 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140a83de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[808];
    uint16_t f0x390_16;
    uint16_t f0x392_16;
    uint16_t f0x394_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83de0_0) == 918, "");

// 0x140a83de0 sub_140a83de0 (217 bytes)
// likely: that there is no result (heuristic)
void sub_140a83de0(struct s_140a83de0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    float v3, v4, v5;
    uint16_t v6;
    uint32_t v7;
    void *v8;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = sub_140498d10(&shadow_1, shadow_0);
    v2 = a1->f0x20_8 & 1;
    v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(v1 + 3))) / 255.0f;
    v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v1)) / 255.0f;
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(v1 + 1))) / 255.0f;
    local_18 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(v1 + 2))) / 255.0f);
    local_14 = as_u32(v5);
    local_10 = as_u32(v4);
    local_c = as_u32(v3);
    if (v2 == 0) {
        sub_1405778a0(a1);
    }
    v6 = a1->f0x394_16;
    v7 = v6 > 15 ? 16 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 134)(v8, a1->f0x60_64, a1->f0x390_16, a1->f0x392_16, v7, &local_18, 0xffffffff) /* likely */;
    }
    return;
}
