/* sub_140b055e0 @ 0x140b055e0
 * 212 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b055f4 sub_14096d940
 *   0x140b0561b (indirect)
 *   0x140b05631 sub_1405b81c0
 *   0x140b0563d sub_1405bba70
 *   0x140b0564b sub_1403378d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c70 g_1424f7c70 read|write 8
 * interface:
 *   signature: void sub_140b055e0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1ca0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b055e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14096d940_0 * */
    uint8_t _pad_0x8[76];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b055e0_0) == 92, "");

struct s_14096d940_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b055e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2028];
    union { uint32_t f0x7ec_32; float f0x7ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b055e0_32) == 2032, "");

// 0x140b055e0 sub_140b055e0 (212 bytes)
// likely: that there is no result (heuristic)
void sub_140b055e0(struct s_140b055e0_0 *a1, float a2)
{
    void *v1;
    struct s_1403378d0_0 *v2;
    float v3, v5, v6;
    int64_t v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)sub_14096d940(a1->f0x0_64);
    VCALL(v1, 7)(v1, &shadow_2, &shadow_0, &shadow_1, 0) /* likely */;
    v2 = *(ptr_u *)&g_1424f7c70;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7c70 = sub_1405b81c0(u"Engine");
        sub_1405bba70();
        v2 = *(ptr_u *)&g_1424f7c70;
    }
    v3 = f32_min_x86(a2, *(float_u *)(sub_1403378d0(v2, 0) + 2028));
    if (shadow_1 != 0) {
        a1->f0x58_f32 = v3;
    } else {
        v4 = shadow_0;
        a1->f0x58_32 = 0;
        v5 = (float)v4 * as_f32(shadow_2);
        v6 = f32_min_x86(v3, v5) + a1->f0x54_f32;
        a1->f0x54_f32 = v6;
        if (v6 >= v5) {
            a1->f0x58_f32 = v5;
            a1->f0x54_f32 = v6 - v5;
            return;
        }
    }
    return;
}
