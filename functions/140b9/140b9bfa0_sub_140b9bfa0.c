/* sub_140b9bfa0 @ 0x140b9bfa0
 * 560 bytes, 12 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9bfe2 sub_1403963c0
 *   0x140b9c016 (indirect)
 *   0x140b9c095 (indirect)
 *   0x140b9c0ca cosf (import)
 *   0x140b9c0da sinf (import)
 *   0x140b9c0f4 (indirect)
 *   0x140b9c0ff (indirect)
 *   0x140b9c13c sinf (import)
 *   0x140b9c14c cosf (import)
 *   0x140b9c15f (indirect)
 *   0x140b9c16c (indirect)
 *   0x140b9c17a (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141d612b0 u"Invalid mapping type %u"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140b9bfa0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9bfa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_140b9bfa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9bfa0_0) == 24, "");

struct s_140b9bfa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9bfa0_32) == 180, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b9bfa0 sub_140b9bfa0 (560 bytes)
// likely: the result (heuristic)
uint64_t sub_140b9bfa0(struct s_140b9bfa0_0 *a1)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint8_t v1;
    uint64_t v2, v3, v10, v19, v20, v29, v30, v31;
    void *v4, *v8, *v9, *v12, *v13, *v21, *v23;
    uint32_t v5;
    struct s_140b9bfa0_32 *v6, *v11, *v22;
    float v7;
    uint128_t v14, v15, v16, v17, v18, v24, v25, v26, v27, v28;
    uint32_t local_68;

    v1 = *(uint8_t *)(a1->f0x10_64 + 160);
    if (v1 == 0 || v1 == 1) {
        v2 = 2;
        v3 = (uint32_t)r8;
    } else if (v1 == 2) {
        v2 = 3;
        v3 = (uint32_t)r9;
    } else {
        if (v1 != 3) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Invalid mapping type %u", v1) /* likely */;
            return 0xffffffff;
        }
        v2 = 4;
        v3 = (uint32_t)r9;
    }
    v4 = (void *)a1->f0x8_64;
    v5 = (uint32_t)VCALL(v4, 37)(v4, v2, v3) /* likely */;
    local_68 = v5;
    v6 = (struct s_140b9bfa0_32 *)a1->f0x10_64;
    v7 = v6->f0xa4_f32;
    if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) {
        v7 = 1.0f;
    }
    v8 = (void *)a1->f0x8_64;
    v9 = *(ptr_u *)v8;
    v10 = VTCALL(v9, 13)(v8, v6->f0xac_32, v6->f0xb0_32) /* likely */;
    v11 = (struct s_140b9bfa0_32 *)a1->f0x10_64;
    v12 = (void *)a1->f0x8_64;
    v13 = *(ptr_u *)v12;
    v14 = v_fconvert32to64x2((uint64_t)as_u32(v11->f0xa8_f32 * 3.1415927f));
    v15 = insert128(v14, as_u64(as_f64((uint64_t)v14) / 180.0), 0, 64);
    v16 = cosf(v11, v15) /* likely */;
    v17 = sinf(v_fconvert64to32x2(v15)) /* likely */ ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = insert128(v17, as_u32(as_f32((uint32_t)v17) / v7), 0, 32);
    v19 = VTCALL(v13, 13)(v12, v18, insert128(v16, as_u32(as_f32((uint32_t)v16) / v7), 0, 32)) /* likely */;
    v20 = VTCALL(v13, 58)(v12, v5, (uint32_t)v19) /* likely */;
    v21 = (void *)a1->f0x8_64;
    v22 = (struct s_140b9bfa0_32 *)a1->f0x10_64;
    v23 = *(ptr_u *)v21;
    v24 = v_fconvert32to64x2((uint64_t)as_u32(v22->f0xa8_f32 * 3.1415927f));
    v25 = insert128(v24, as_u64(as_f64((uint64_t)v24) / 180.0), 0, 64);
    v26 = sinf(v22, v25) /* likely */;
    v27 = cosf(v_fconvert64to32x2(v25)) /* likely */;
    v28 = insert128(v27, as_u32(as_f32((uint32_t)v27) / v7), 0, 32);
    v29 = VTCALL(v23, 13)(v21, v28, insert128(v26, as_u32(as_f32((uint32_t)v26) / v7), 0, 32)) /* likely */;
    v30 = VTCALL(v23, 58)(v21, v5, (uint32_t)v29) /* likely */;
    v31 = VTCALL(v13, 68)(v12, (uint32_t)v30, (uint32_t)v20) /* likely */;
    return VTCALL(v9, 54)(v8, (uint32_t)v31, (uint32_t)v10) /* likely */;
}
