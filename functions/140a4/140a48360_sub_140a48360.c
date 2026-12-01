/* sub_140a48360 @ 0x140a48360
 * 935 bytes, 32 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a483a3 (indirect)
 *   0x140a483bf (indirect)
 *   0x140a483d3 sub_1409aaeb0
 *   0x140a483e5 (indirect)
 *   0x140a48401 (indirect)
 *   0x140a48416 sub_1409aaeb0
 *   0x140a48431 (indirect)
 *   0x140a48446 sub_1409f9320
 *   0x140a48461 (indirect)
 *   0x140a48476 sub_1409aaeb0
 *   0x140a484ca (indirect)
 *   0x140a484df sub_1409aaf30
 *   0x140a4853f (indirect)
 *   0x140a48553 sub_1409aaeb0
 *   0x140a48575 (indirect)
 *   0x140a4858a sub_1409aaeb0
 *   0x140a485ac (indirect)
 *   0x140a485fe (indirect)
 *   0x140a48617 (indirect)
 *   0x140a4863b (indirect)
 *   0x140a48650 sub_1409aaeb0
 *   0x140a4867a (indirect)
 *   0x140a4868f sub_1409aaf30
 *   0x140a486b9 (indirect)
 *   0x140a486ce sub_1409aaf30
 *   0x140a486e6 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a48360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a48360_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a48360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a48360_1) == 684, "");

struct s_140a48360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a48360_0) == 18, "");

struct s_140a48360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a48360_32) == 64, "");

// 0x140a48360 sub_140a48360 (935 bytes)
// likely: that there is no result (heuristic)
void sub_140a48360(struct s_140a48360_0 *a1, struct s_140a48360_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_140a48360_32 *v1;
    uint64_t v2, v4, v6, v12, v14, v16, v17, v19, v20, v22, v24, v26, v28, v30;
    void *v3, *v5, *v7, *v10, *v11, *v13, *v15, *v18, *v21, *v23, *v25, *v27, *v29, *v31;
    uint16_t v8;
    uint32_t v9;
    uint64_t local_38;
    uint8_t local_28[16];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (struct s_140a48360_32 *)a5;
    if (v1 == NULL) {
        *(uint128_u *)local_28 = 0;
        v2 = *(uint64_u *)a4;
        a5 = v2;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1424f43b0;
            VCALL(v3, 208)(v3, v2) /* likely */;
        }
        sub_1409aaeb0(&a5, a1, local_28, 0);
        *(uint128_u *)local_28 = 0;
        v4 = *(uint64_u *)a4;
        a5 = v4;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1424f43b0;
            VCALL(v5, 208)(v5, v4) /* likely */;
        }
        sub_1409aaeb0(&a5, (void *)a1 + 6, local_28, 0);
        *(uint32_u *)&a5 = 0;
        v6 = *(uint64_u *)a4;
        local_38 = v6;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 208)(v7, v6) /* likely */;
            v6 = local_38;
        }
        *(ptr_u *)local_28 = &local_38;
        v8 = a1->f0x10_16;
        v9 = v8 > 3 ? 4 : (uint32_t)v8;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 138)(v10, v6, a1->f0xc_16, a1->f0xe_16, v9, &a5, 0xffffffff) /* likely */;
            v6 = local_38;
        }
        if (v6 != 0) {
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 234)(v11, v6) /* likely */;
        }
        *(uint128_u *)local_28 = 0;
        v12 = *(uint64_u *)a4;
        a5 = v12;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 208)(v13, v12) /* likely */;
        }
        sub_1409aaeb0(&a5, (void *)a1 + 30, local_28, 0);
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = 0;
        v14 = *(uint64_u *)a4;
        a5 = v14;
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 208)(v15, v14) /* likely */;
        }
        sub_1409aaf30(&a5, (void *)a1 + 18, local_28, 0);
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = 0;
    } else {
        v16 = VCALL(v1, 3)(v1, local_28, a2) /* likely */;
        v17 = *(uint64_u *)a4;
        a5 = v17;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 208)(v18, v17) /* likely */;
        }
        sub_1409aaeb0(&a5, a1, v16, 0);
        v19 = VCALL(v1, 4)(v1, local_28, a2) /* likely */;
        v20 = *(uint64_u *)a4;
        a5 = v20;
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 208)(v21, v20) /* likely */;
        }
        sub_1409aaeb0(&a5, (void *)a1 + 6, v19, 0);
        v22 = *(uint64_u *)a4;
        a5 = v22;
        if (v22 != 0) {
            v23 = *(ptr_u *)&g_1424f43b0;
            VCALL(v23, 208)(v23, v22) /* likely */;
        }
        sub_1409f9320(&a5, (void *)a1 + 12, (void *)v1 + 72, 0);
        v24 = *(uint64_u *)a4;
        a5 = v24;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_1424f43b0;
            VCALL(v25, 208)(v25, v24) /* likely */;
        }
        sub_1409aaeb0(&a5, (void *)a1 + 30, (void *)v1 + 24, 0);
        *(float_u *)local_28 = a2->f0x2a0_f32 + v1->f0x28_f32;
        *(float_u *)&local_28[4] = v1->f0x2c_f32 + a2->f0x2a4_f32;
        *(float_u *)&local_28[8] = v1->f0x30_f32 + a2->f0x2a8_f32;
        v26 = *(uint64_u *)a4;
        a5 = v26;
        if (v26 != 0) {
            v27 = *(ptr_u *)&g_1424f43b0;
            VCALL(v27, 208)(v27, v26) /* likely */;
        }
        sub_1409aaf30(&a5, (void *)a1 + 18, local_28, 0);
        *(float_u *)local_28 = a2->f0x2a0_f32 + v1->f0x34_f32;
        *(float_u *)&local_28[4] = v1->f0x38_f32 + a2->f0x2a4_f32;
        *(float_u *)&local_28[8] = v1->f0x3c_f32 + a2->f0x2a8_f32;
    }
    v28 = *(uint64_u *)a4;
    a5 = v28;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 208)(v29, v28) /* likely */;
    }
    sub_1409aaf30(&a5, (void *)a1 + 24, local_28, 0);
    v30 = *(uint64_u *)a4;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_1424f43b0;
        VCALL(v31, 234)(v31, v30) /* likely */;
    }
    return;
}
