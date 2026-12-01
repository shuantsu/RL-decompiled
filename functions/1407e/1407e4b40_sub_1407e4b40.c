/* sub_1407e4b40 @ 0x1407e4b40
 * 164 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e4b65 sub_14080a340
 *   0x1407e4b84 sub_1407b4210
 *   0x1407e4b9b sub_1407b4210
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1407e4b40(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e4b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1408];
    union { uint32_t f0x580_32; float f0x580_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4b40_32) == 1412, "");

struct s_1407b4210_2; /* likely: accessed elsewhere (types.h) */

// 0x1407e4b40 sub_1407e4b40 (164 bytes)
// likely: the result (heuristic)
__regs_t sub_1407e4b40(void *a1, void *a2, float a3)
{
    float v1, v2;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if (!(-1.0f > a3)) {
        v1 = a3;
    } else {
        v1 = *(float_u *)(sub_14080a340() + 1408);
    }
    sub_1407b4210(&local_38, a1 + 16, *(uint64_u *)a1, 1);
    sub_1407b4210(&local_2c, a2 + 16, *(uint64_u *)a2, 1);
    v2 = as_f32(local_38) * as_f32(local_2c);
    return __regs(/*rax*/ as_f32(local_34) * as_f32(local_28) + v2 + as_f32(local_30) * as_f32(local_24) >= v1, /*xmm0*/ (uint128_t)as_u32(v2));
}
