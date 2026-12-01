/* sub_1410908c0 @ 0x1410908c0
 * 134 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141090936 sub_14108db60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: void sub_1410908c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14108ecb0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410908c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410908c0_32 * */
    uint8_t _pad_0x28[32];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410908c0_0) == 74, "");

struct s_1410908c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410908c0_32) == 164, "");

// 0x1410908c0 sub_1410908c0 (134 bytes)
// likely: that there is no result (heuristic)
void sub_1410908c0(struct s_1410908c0_0 *a1, uint32_t a2)
{
    struct s_1410908c0_32 *v1;
    int32_t v2;
    double v3, v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (struct s_1410908c0_32 *)a1->f0x20_64;
    v2 = a2 - v1->f0xa0_32;
    v3 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)(uint32_t)(v2 > 0 ? v2 : 0))) * 1000.0 / (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
    if (!(v3 > 0.0)) {
        v4 = -0.5;
    } else {
        v4 = 0.5;
    }
    shadow_0_4 = 4;
    shadow_0 = f64_to_i32_trunc(v4 + v3);
    sub_14108db60(v1, &shadow_0, 0xffffffff) /* likely */;
    a1->f0x48_16 = a1->f0x48_16 | 4;
    return;
}
