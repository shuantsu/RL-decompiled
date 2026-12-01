/* sub_1413d1e00 @ 0x1413d1e00
 * 613 bytes, 14 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d1e63 sub_141387a10
 *   0x1413d1ee9 (indirect)
 *   0x1413d1f6f sub_1413646c0
 *   0x1413d2002 (indirect)
 *   0x1413d2019 (indirect)
 *   0x1413d2030 (indirect)
 *   0x1413d204d __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413d1e00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d1e00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1413d1e00_32 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1e00_0) == 64, "");

struct s_1413d1e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1e00_32) == 24, "");

struct s_1413d1e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1e00_33) == 64, "");

// 0x1413d1e00 sub_1413d1e00 (613 bytes)
// likely: that there is no result (heuristic)
void sub_1413d1e00(struct s_1413d1e00_0 *a1, uint32_t a2)
{
    struct s_1413d1e00_32 *v1;
    void *v2, *v4;
    struct s_1413d1e00_33 *v3;
    float v5, v6, v15, v16, v19, v20, v21, v22;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v17, v18;
    uint128_t v23, v24;
    uint8_t local_d8[16];
    uint8_t local_c8[2];
    uint8_t local_c4[8];
    uint8_t local_bc[8];
    uint8_t local_b4[8];
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_1413d1e00_32 *)a1->f0x20_64;
    *(uint16_u *)local_c8 = 0;
    *(uint128_u *)local_d8 = 0;
    *(uint64_u *)local_c4 = 0;
    *(uint64_u *)local_bc = 0;
    *(uint64_u *)local_b4 = 0;
    local_ac = 0xffffffff;
    v2 = (void *)v1->f0x10_64;
    sub_141387a10(v2, a2, local_d8);
    if ((uint64_t)a1 != *(uint64_u *)local_d8) {
        return;
    }
    if (a2 < 6) {
        v3 = v2 + 4712 + (uint64_t)a2 * 80;
    } else {
        v3 = NULL;
    }
    v4 = (void *)a1->f0x38_64;
    v5 = v3->f0x38_f32;
    v6 = v3->f0x3c_f32;
    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)local_78 = 0x3f80000000000000;
    *(uint64_u *)&local_78[8] = 0;
    if (v4 != NULL) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)local_78 = 0x3f80000000000000;
        *(uint64_u *)&local_78[8] = 0;
        VCALL(v4, 61)(v4, local_88, local_d8) /* likely */;
    }
    v7 = *(uint32_u *)local_88;
    v8 = *(uint32_u *)&local_88[4];
    v9 = *(uint32_u *)&local_88[8];
    v10 = *(uint32_u *)&local_88[12];
    v11 = *(uint32_u *)local_78;
    v12 = *(uint32_u *)&local_78[4];
    v13 = *(uint32_u *)&local_78[8];
    v14 = *(uint32_u *)&local_78[12];
    *(uint32_u *)local_88 = v7;
    *(uint32_u *)&local_88[4] = v8;
    *(uint32_u *)&local_88[8] = v9;
    *(uint32_u *)&local_88[12] = v10;
    *(uint32_u *)local_78 = v11;
    *(uint32_u *)&local_78[4] = v12;
    *(uint32_u *)&local_78[8] = v13;
    *(uint32_u *)&local_78[12] = v14;
    local_a8 = v7;
    local_a4 = v8;
    local_a0 = v9;
    local_9c = v10;
    local_98 = v11;
    local_94 = v12;
    local_90 = v13;
    local_8c = v14;
    sub_1413646c0(local_88, &local_a8);
    v15 = *(float_u *)&local_88[4] * v6 + *(float_u *)local_88 * v5 + *(float_u *)&local_88[12] + *(float_u *)local_b4;
    v16 = *(float_u *)&local_78[4] * v6 + *(float_u *)local_78 * v5 + *(float_u *)&local_78[12] + *(float_u *)&local_b4[4];
    if (*(uint8_t *)&local_c8[1] == 0) {
        v17 = (uint64_t)as_u32(v15);
        v18 = (uint64_t)as_u32(v16);
    } else {
        v19 = f32_min_x86(v15, *(float_u *)local_bc);
        v20 = *(float_u *)local_c4;
        if (v20 > v19) {
            v17 = (uint64_t)as_u32(v20);
        } else {
            v17 = (uint64_t)as_u32(v19);
        }
        v21 = f32_min_x86(v16, *(float_u *)&local_bc[4]);
        v22 = *(float_u *)&local_c4[4];
        if (v22 > v21) {
            v18 = (uint64_t)as_u32(v22);
        } else {
            v18 = (uint64_t)as_u32(v21);
        }
    }
    VCALL(a1, 53)(a1, 0) /* likely */;
    v23 = v_fconvert32to64x2(v17);
    VCALL(a1, 21)(a1, insert128(v23, as_u64(as_f64((uint64_t)v23) * 0.05), 0, 64)) /* likely */;
    v24 = v_fconvert32to64x2(v18);
    VCALL(a1, 23)(a1, insert128(v24, as_u64(as_f64((uint64_t)v24) * 0.05), 0, 64)) /* likely */;
    return;
}
