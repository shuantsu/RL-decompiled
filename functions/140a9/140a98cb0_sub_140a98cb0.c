/* sub_140a98cb0 @ 0x140a98cb0
 * 631 bytes, 18 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a98cd5 (indirect)
 *   0x140a98cd7 sub_140a21620
 *   0x140a98cf0 (indirect)
 *   0x140a98d65 sub_140450250
 *   0x140a98d7e (indirect)
 *   0x140a98d8d sub_140a5ae20
 *   0x140a98d9f (indirect)
 *   0x140a98dab sub_140498d70
 *   0x140a98e20 sub_140498d70
 *   0x140a98ebc sub_14057d9c0
 *   0x140a98eca sub_140a9e7a0
 *   0x140a98edb sub_140a8df50
 *   0x140a98ef5 sub_1404501d0
 *   0x140a98f0e (indirect)
 *   0x140a98f1d sub_14041a710
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f9200 g_1422f9200 read 8
 *   0x1422f9210 g_1422f9210 addr
 *   0x1422f95b0 g_1422f95b0 addr
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142506de0 g_142506de0 arg
 * interface:
 *   signature: void sub_140a98cb0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a98cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98cb0_0) == 8, "");

struct s_140a98cb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    uint8_t _pad_0x3cc[324];
    union { uint32_t f0x510_32; float f0x510_f32; };
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98cb0_2) == 1304, "");

struct s_140a98cb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98cb0_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a98cb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98cb0_33) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

// 0x140a98cb0 sub_140a98cb0 (631 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140a98cb0(struct s_140a98cb0_0 *a1, uint64_t a2, struct s_140a98cb0_2 *a3, uint64_t a4)
{
    void *v1, *v3, *v10, *v13, *v14, *v17, *v20, *v26, *v29;
    uint64_t v2, v9, v11, v12, v18, v27;
    float v4, v5, v6, v7, v8;
    struct s_140a98cb0_32 *v15;
    int32_t v16, v21, v25, v30;
    uint32_t v19, v22, v28, v31;
    struct s_14057d9c0_2 *v23;
    struct s_140a98cb0_33 *v24;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (void *)a1->f0x0_64;
    VCALL(v1, 0)(v1, &local_18, a3, a4) /* likely */;
    v2 = sub_140a21620();
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 151)(v3, v2) /* likely */;
    v4 = a3->f0x3c4_f32 - as_f32(local_14);
    v5 = a3->f0x3c0_f32 - as_f32(local_18);
    v6 = a3->f0x510_f32;
    v7 = a3->f0x3c8_f32 - as_f32(local_10);
    v8 = v6 + v6 + as_f32(local_c) * 1.05f;
    if (!(v8 * v8 > v4 * v4 + v5 * v5 + v7 * v7)) {
        v9 = sub_1404501d0();
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 149)(v10, v9) /* likely */;
        if (a3->f0x514_32 == 0) {
            sub_140a5ae20(/*out rax*/ &v11);
        } else {
            sub_14041a710(/*out rax*/ &v11);
        }
    } else {
        v12 = sub_140450250();
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 149)(v13, v12) /* likely */;
        if (a3->f0x514_32 == 0) {
            sub_14041a710(/*out rax*/ &v11);
        } else {
            sub_140a5ae20(/*out rax*/ &v11);
        }
    }
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 91)(v14, v11) /* likely */;
    v15 = (struct s_140a98cb0_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v16 = v15->f0x48_32;
    if (v16 == 0) {
        v17 = NULL;
    } else {
        v18 = v15->f0x40_64;
        v19 = *(uint32_u *)(((v18 == 0 ? (uint64_t)v15 + 56 : 0) | v18) + (((uint64_t)((int64_t)v16 - 1) & 0x422f9210) << 2));
        if (v19 == -1) {
            v17 = NULL;
        } else {
            v20 = (void *)v15->f0x0_64;
            v21 = v19;
            for (;;) {
                v17 = v20 + (int64_t)v21 * 24;
                if (*(uint64_u *)v17 == (uint64_t)&g_1422f9210) break;
                v22 = *(uint32_u *)(v17 + 16);
                if (v22 == -1) {
                    v17 = NULL;
                    break;
                }
                v21 = v22;
            }
        }
    }
    v23 = *(ptr_u *)(v17 == NULL ? 0 : (uint64_t)v17 + 8);
    v24 = (struct s_140a98cb0_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v25 = v24->f0x48_32;
    if (v25 == 0) {
        v26 = NULL;
    } else {
        v27 = v24->f0x40_64;
        v28 = *(uint32_u *)(((v27 == 0 ? (uint64_t)v24 + 56 : 0) | v27) + (((uint64_t)((int64_t)v25 - 1) & 0x422f95b0) << 2));
        if (v28 == -1) {
            v26 = NULL;
        } else {
            v29 = (void *)v24->f0x0_64;
            v30 = v28;
            for (;;) {
                v26 = v29 + (int64_t)v30 * 24;
                if (*(uint64_u *)v26 == (uint64_t)&g_1422f95b0) break;
                v31 = *(uint32_u *)(v26 + 16);
                if (v31 == -1) {
                    v26 = NULL;
                    break;
                }
                v30 = v31;
            }
        }
    }
    sub_14057d9c0(&g_142506de0, *(uint64_u *)&g_1422f9200, v23, *(uint64_u *)(v26 == NULL ? 0 : (uint64_t)v26 + 8), 12, 0, 0);
    sub_140a9e7a0(v23, a3, a1);
    sub_140a8df50(&local_18, (void *)a3 + 672);
    return;
}
