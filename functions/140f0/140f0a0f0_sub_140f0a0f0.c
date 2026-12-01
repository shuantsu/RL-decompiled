/* sub_140f0a0f0 @ 0x140f0a0f0
 * 293 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0a1ae sub_140e9de50
 *   0x140f0a1c5 sub_140e9de50
 *   0x140f0a1dc sub_140e9de50
 *   0x140f0a1f6 sub_140e9de50
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140f0a0f0(i64 a0@rcx, i8 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0a0f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f0a0f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140f0a0f0_32 * */
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a0f0_0) == 196, "");

struct s_140f0a0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a0f0_32) == 120, "");

// 0x140f0a0f0 sub_140f0a0f0 (293 bytes)
// likely: the result (heuristic)
__regs_t sub_140f0a0f0(struct s_140f0a0f0_0 *a1, uint8_t a2, float a3, uint32_t a4)
{
    uint64_t rax; // = rax at entry
    int32_t v1;
    uint64_t v2, v8, v10, v12, v14;
    void *v3, *v4;
    uint128_t v5, v9, v11, v13, v15;
    float v6;
    uint32_t v7;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a1->f0xb8_32;
    if (v1 == 0) {
        return __regs(/*rax*/ rax, /*xmm0*/ 0);
    }
    v2 = (int32_t)a1->f0xc0_32;
    v3 = (void *)a1->f0xb0_64;
    local_18 = (uint64_t)a1;
    local_c = a4;
    v4 = v3 + (v2 << 3);
    v5 = (uint128_t)as_u32((*(float_u *)(v4 + 4) + *(float_u *)v4) * 0.5f);
    if (!(a3 > 0.0f)) {
        rax = (uint32_t)v1;
    } else {
        v6 = a3 * *(float_u *)(a1->f0x70_64 + 116);
        rax = (uint32_t)-((int32_t)f32_to_i32_nearest(-0.5f - (v6 + v6)) >> 1);
    }
    if ((int32_t)rax > 0) {
        v7 = (int32_t)rax < v1 ? (uint32_t)rax : (uint32_t)v1;
    } else {
        v7 = 1;
    }
    local_10 = v7;
    if (a2 == 0) {
        return __regs(/*rax*/ rax, /*xmm0*/ v5);
    }
    if (a2 == 1) {
        v8 = sub_140e9de50(&local_18, sub_140f3d3f0, a1, /*out xmm0*/ &v9) /* likely */;
        return __regs(/*rax*/ v8, /*xmm0*/ insert128(v9, as_u32(as_f32((uint32_t)v9) / as_f32((uint32_t)v_sitof32x4((uint128_t)v7))), 0, 32));
    }
    if (a2 == 2) {
        v10 = sub_140e9de50(&local_18, sub_140f3d3e0, a1, /*out xmm0*/ &v11) /* likely */;
        return __regs(/*rax*/ v10, /*xmm0*/ v11);
    }
    if (a2 == 3) {
        v12 = sub_140e9de50(&local_18, sub_140f3d3d0, a1, /*out xmm0*/ &v13) /* likely */;
        return __regs(/*rax*/ v12, /*xmm0*/ v13);
    }
    if (a2 == 4) {
        v14 = sub_140e9de50(&local_18, sub_140f3d3f0, a1, /*out xmm0*/ &v15) /* likely */;
        return __regs(/*rax*/ v14, /*xmm0*/ v15);
    }
    return __regs(/*rax*/ rax, /*xmm0*/ 0);
}
