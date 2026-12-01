/* sub_1410af1e0 @ 0x1410af1e0
 * 452 bytes, 19 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410af2da (indirect)
 *   0x1410af2ea (indirect)
 *   0x1410af330 sub_1410b0a30
 *   0x1410af372 sub_1410aed00
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410af1e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ae2b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1410af1e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[603];
            uint32_t f0x270_32;
            uint8_t _pad_0x274[288];
            uint8_t f0x394_8;
            uint8_t _pad_0x395[3];
            uint16_t f0x398_16;
            uint8_t _pad_0x39a[2];
            uint32_t f0x39c_32;
            uint64_t f0x3a0_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[916];
            uint64_t f0x394_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[921];
            uint8_t f0x399_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af1e0_0) == 936, "");

struct s_1410af1e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af1e0_1) == 37, "");

struct s_1410aed00_0; /* likely: accessed elsewhere (types.h) */

struct s_1410af1e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af1e0_32) == 12, "");

// 0x1410af1e0 sub_1410af1e0 (452 bytes)
// likely: that there is no result (heuristic)
void sub_1410af1e0(struct s_1410af1e0_0 *a1, struct s_1410af1e0_1 *a2, void *a3, uint128_t a4, uint64_t a5)
{
    struct s_1410af1e0_32 *v1;
    uint8_t v2, v7;
    uint128_t v3;
    float v4, v5;
    uint32_t v6, v11, v13;
    bool v8;
    void *v9;
    uint64_t v10, v15;
    int64_t v12;
    struct s_1410aed00_0 *v14;

    v1 = (struct s_1410af1e0_32 *)a5;
    a1->f0x3a0_64 = (uint64_t)a3;
    v2 = a2->f0x24_8;
    a1->f0x14_8 = v2;
    a1->f0x0_32 = a4;
    a1->f0x4_f32 = 1.0f / as_f32((uint32_t)a4);
    v3 = v_sitof32x4((uint128_t)(v2 != 0 ? (uint32_t)4 : 1));
    v4 = as_f32((uint32_t)v3) * as_f32((uint32_t)a4);
    v5 = as_f32((uint32_t)a4) * 0.5f;
    a1->f0x8_f32 = v4;
    a1->f0xc_f32 = 1.0f / v4;
    if (!(v5 >= 20000.0f)) {
        v6 = as_u32(v5);
    } else {
        v6 = 0x469c4000;
    }
    a1->f0x10_32 = v6;
    a1->f0x394_64 = v1->f0x0_64;
    a1->f0x39c_32 = v1->f0x8_32;
    v7 = a1->f0x394_8;
    if (v7 != 0) {
        v8 = v7 != 144;
        if ((!v8 && a1->f0x399_8 != 0) || v7 == 128 || (!v8 && a1->f0x399_8 == 0)) goto L_1410af2cb;
    }
    a1->f0x394_8 = 128;
    a1->f0x398_16 = 48;
L_1410af2cb:
    a1->f0x270_32 = a2->f0x18_32;
    v9 = (void *)VCALL(a3, 1)(a3, insert128(v3, as_u32(v4), 0, 32), a3, v2) /* likely */;
    v10 = VCALL(v9, 27)(v9) /* likely */;
    v11 = a1->f0x270_32;
    v12 = f32_to_i64_trunc(a1->f0x0_f32);
    if (v11 == 0) {
        v13 = 0;
    } else if (v11 == 1) {
        v13 = 1;
    } else if (v11 == 2) {
        v13 = 2;
    } else if (v11 != 3) {
        v13 = 0;
    } else {
        v13 = 3;
    }
    sub_1410b0a30((void *)a1 + 640, v13, v12, (uint32_t)v10);
    v14 = (void *)a1 + 208;
    v15 = 3;
    do {
        sub_1410aed00(v14, 3, a1->f0x8_32, a1->f0x0_f32 * 0.375f, 0, 0x3f800000);
        v14 = (void *)v14 + 144;
        v15 = v15 - 1;
    } while (v15 != 0);
    return;
}
