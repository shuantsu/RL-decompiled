/* sub_1410af540 @ 0x1410af540
 * 446 bytes, 28 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410af5d6 powf (import)
 *   0x1410af66a sub_1410af970
 *   0x1410af68e (indirect)
 *   0x1410af69e (indirect)
 *   0x1410af6e4 sub_1410b0a30
 * structure: 13 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410af540(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ae2b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1410af540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[15];
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af540_1) == 65, "");

struct s_1410af540_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[18];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[40];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[19];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[40];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[475];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[284];
    union { uint32_t f0x390_32; float f0x390_f32; };
    uint8_t _pad_0x394[4];
    uint8_t f0x398_8;
    uint8_t _pad_0x399[7];
    uint64_t f0x3a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af540_0) == 936, "");

// 0x1410af540 sub_1410af540 (446 bytes)
// likely: that there is no result (heuristic)
void sub_1410af540(struct s_1410af540_0 *a1, struct s_1410af540_1 *a2, uint32_t a3)
{
    uint32_t v1, v10, v15, v16;
    float v2, v4, v5, v11;
    uint128_t v3;
    uint8_t v6, v7, v8, v9;
    void *v12, *v13;
    uint64_t v14;

    if (a2 == NULL) {
        return;
    }
    a1->f0x390_32 = 0x41000000;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        if (v1 != 1) {
            v2 = 8.0f;
            goto L_b10;
        }
        v3 = v_sitof32x4((uint128_t)a1->f0x398_8);
        v2 = as_f32((uint32_t)powf(2.0f, insert128(v3, as_u32((as_f32((uint32_t)v3) - 69.0f) * 0.083333336f), 0, 32)) /* likely */) * 440.0f;
    } else {
        v4 = a2->f0x10_f32;
        if (v4 >= 8.0f) {
            v2 = f32_min_x86(v4, 20000.0f);
        } else {
            v2 = 8.0f;
        }
    }
    a1->f0x390_f32 = v2;
    if (!(v2 >= 8.0f)) {
        a1->f0x390_32 = 0x41000000;
        goto L_b12;
    }
L_b10:
    v5 = a1->f0x10_f32;
    if (v2 >= v5) {
        a1->f0x390_f32 = v5 - 1.0f;
    }
L_b12:
    a1->f0x15_8 = a2->f0x8_32 == 0;
    v6 = a2->f0x2c_8;
    if (a2->f0x28_32 != 3) {
        v7 = v6;
    } else {
        v7 = v6 == 0;
    }
    a1->f0x54_8 = v7;
    v8 = a2->f0x40_8;
    if (a2->f0x3c_32 != 3) {
        v9 = v8;
    } else {
        v9 = v8 == 0;
    }
    a1->f0x94_8 = v9;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x68_32 = a2->f0x3c_32;
    sub_1410af970(a1, a2, a3);
    v10 = a2->f0x18_32;
    v11 = a1->f0x0_f32;
    if (v10 == a1->f0x270_32) {
        return;
    }
    v12 = (void *)a1->f0x3a0_64;
    a1->f0x270_32 = v10;
    v13 = (void *)VCALL(v12, 1)(v12) /* likely */;
    v14 = VCALL(v13, 27)(v13) /* likely */;
    v15 = a1->f0x270_32;
    if (v15 == 0) {
        v16 = 0;
        sub_1410b0a30((void *)a1 + 640, v16, f32_to_i64_trunc(v11), (uint32_t)v14);
        return;
    }
    if (v15 == 1) {
        v16 = 1;
    } else if (v15 == 2) {
        v16 = 2;
    } else if (v15 != 3) {
        v16 = 0;
    } else {
        v16 = 3;
    }
    sub_1410b0a30((void *)a1 + 640, v16, f32_to_i64_trunc(v11), (uint32_t)v14);
    return;
}
