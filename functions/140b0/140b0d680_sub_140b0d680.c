/* sub_140b0d680 @ 0x140b0d680
 * 506 bytes, 35 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0d6b6 sub_1403ab3f0
 *   0x140b0d6dc sub_1403963c0
 *   0x140b0d6f3 sub_140324820
 *   0x140b0d803 (indirect)
 *   0x140b0d84a (indirect)
 * structure: 18 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d40020 u"UParticleSystemComponent::Warmup() %s has a null Template"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140b0d680(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b0d680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b0d680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[600];
    uint64_t f0x260_64; /* struct s_140b0d680_32 * */
    uint8_t _pad_0x268[24];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d680_0) == 652, "");

struct s_140b0d680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[44];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[164];
    union { uint32_t f0x148_32; float f0x148_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d680_32) == 332, "");

struct s_140b0d680_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d680_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b0d680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d680_34) == 412, "");

struct s_140b0d680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d680_35) == 412, "");

struct s_140b0d680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d680_36) == 412, "");

struct s_140b0d680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d680_37) == 412, "");

struct s_140b0d680_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d680_38) == 412, "");

// 0x140b0d680 sub_140b0d680 (506 bytes)
// likely: that there is no result (heuristic)
void sub_140b0d680(struct s_140b0d680_0 *a1)
{
    struct s_140b0d680_32 *v1, *v19;
    float v2, v20, v21, v22, v23;
    int32_t v3, v16, v18;
    void *v4, *v7, *v12, *v17;
    int64_t v5;
    uint64_t v6, v13, v15, v25, v26;
    struct s_140b0d680_34 *v8;
    struct s_140b0d680_35 *v9;
    struct s_140b0d680_36 *v10;
    struct s_140b0d680_37 *v11;
    struct s_140b0d680_38 *v14;
    struct s_140b0d680_33 *v24;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_140b0d680_32 *)a1->f0x260_64;
    if (v1 != NULL) {
        v2 = v1->f0x148_f32;
        v3 = a1->f0x288_32;
        if (v3 < 4) {
            if (v3 < 1) goto L_b31;
            v4 = (void *)a1->f0x280_64;
            v5 = 0;
        } else {
            v4 = (void *)a1->f0x280_64;
            v6 = ((uint64_t)((int64_t)v3 - 4) >> 2) + 1;
            v5 = v6 << 2;
            v7 = v4 + 16;
            do {
                v8 = *(ptr_u *)(v7 - 16);
                if (v8 != NULL) {
                    v2 = f32_max_x86(v8->f0x198_f32, v2);
                }
                v9 = *(ptr_u *)(v7 - 8);
                if (v9 != NULL) {
                    v2 = f32_max_x86(v9->f0x198_f32, v2);
                }
                v10 = *(ptr_u *)v7;
                if (v10 != NULL) {
                    v2 = f32_max_x86(v10->f0x198_f32, v2);
                }
                v11 = *(ptr_u *)(v7 + 8);
                if (v11 != NULL) {
                    v2 = f32_max_x86(v11->f0x198_f32, v2);
                }
                v7 = v7 + 32;
                v6 = v6 - 1;
            } while (v6 != 0);
            if (v5 >= v3) goto L_b26;
        }
        v12 = v4 + (v5 << 3);
        v13 = v3 - v5;
        do {
            v14 = *(ptr_u *)v12;
            if (v14 != NULL) {
                v2 = f32_max_x86(v14->f0x198_f32, v2);
            }
            v12 = v12 + 8;
            v13 = v13 - 1;
        } while (v13 != 0);
    L_b26:
        if (v3 >= 1) {
            v15 = 0;
            v16 = 0;
            do {
                v17 = *(ptr_u *)(v15 + a1->f0x280_64);
                if (v17 != NULL) {
                    VCALL(v17, 22)(v17) /* likely */;
                }
                v18 = v16 + 1;
                v15 = v15 + 8;
                v16 = v18;
            } while (v16 < (int32_t)a1->f0x288_32);
        }
    L_b31:
        v19 = (struct s_140b0d680_32 *)a1->f0x260_64;
        v20 = v2 + v19->f0xa0_f32;
        v21 = f32_max_x86(v19->f0x70_f32, 0.032f);
        v22 = 0.0f;
        while (v20 > v22) {
            VCALL(a1, 84)(a1, v21) /* likely */;
            v23 = v22 + v21;
            v22 = v23;
        }
    } else {
        v24 = (struct s_140b0d680_33 *)sub_1403ab3f0(a1, &local_48, 0);
        if (v24->f0x8_32 == 0) {
            v25 = (uint64_t)&g_141a682c0;
        } else {
            v25 = v24->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UParticleSystemComponent::Warmup() %s has a null Template", v25) /* likely */;
        local_40 = 0;
        v26 = local_48;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
    }
    return;
}
