/* sub_14097f330 @ 0x14097f330
 * 523 bytes, 23 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097f4d8 (indirect)
 *   0x14097f4f4 (indirect)
 *   0x14097f52a (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14097f330(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097f330_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14097f330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14097f330_32 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f330_0) == 180, "");

struct s_14097f330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f330_32) == 129, "");

struct s_14097f330_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[232];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[28];
            uint8_t f0x108_8;
            uint8_t _pad_0x109[31];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[84];
            union { uint32_t f0x180_32; float f0x180_f32; };
            uint8_t _pad_0x184[12];
            union { uint32_t f0x190_32; float f0x190_f32; };
            union { uint32_t f0x194_32; float f0x194_f32; };
            union { uint32_t f0x198_32; float f0x198_f32; };
            uint8_t _pad_0x19c[500];
            uint32_t f0x390_32;
            uint32_t f0x394_32;
            uint64_t f0x398_64;
            union { uint32_t f0x3a0_32; float f0x3a0_f32; };
            union { uint32_t f0x3a4_32; float f0x3a4_f32; };
            union { uint32_t f0x3a8_32; float f0x3a8_f32; };
            uint32_t f0x3ac_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[408];
            uint64_t f0x198_64;
            uint8_t _pad1_0x1a0[496];
            uint64_t f0x390_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f330_33) == 944, "");

// 0x14097f330 sub_14097f330 (523 bytes)
// likely: the result (heuristic)
uint64_t sub_14097f330(struct s_14097f330_0 *a1, uint32_t a2)
{
    struct s_14097f330_32 *v1;
    int32_t v2, v5;
    void *v3, *v16;
    uint8_t v4;
    int64_t v6;
    uint64_t v7;
    struct s_14097f330_33 *v8;
    uint32_t v9, v10, v12;
    float v11, v13, v14, v15;

    v1 = (struct s_14097f330_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = a1->f0x98_32;
        if (v2 >= 1) {
            v3 = (void *)a1->f0x90_64;
            v4 = v1->f0x80_8;
            v1 = (struct s_14097f330_32 *)v3;
            v5 = 0;
            v6 = 0;
            while (*(uint32_u *)v1 != v4) {
                v6 = v6 + 1;
                v1 = (void *)v1 + 16;
                if (v6 >= v2) goto L_b13;
                v5 = v5 + 1;
            }
            v7 = v5;
            v8 = *(ptr_u *)(v3 + (v7 << 4) + 8);
            if (v8 == NULL || (v8->f0x108_8 & 2) == 0) {
                v8 = NULL;
            }
            if (v8 == NULL) {
                v1 = (struct s_14097f330_32 *)(v7 << 1);
            } else {
                v9 = v8->f0xe8_32;
                if (a2 == 0) {
                    v10 = v9 & 0xfffffffd;
                    v8->f0xe8_32 = v10;
                    v8->f0x190_32 = 0x3f800000;
                    v8->f0x194_32 = 0x3f800000;
                    v8->f0x198_64 = 0x3f800000;
                    v11 = v8->f0x180_f32;
                    v8->f0x3a0_f32 = v11 * v8->f0x190_f32;
                    v8->f0x3a4_f32 = v11;
                    v8->f0x3a8_f32 = v11;
                    v8->f0x3ac_32 = 0;
                    v8->f0x128_32 = v8->f0x128_32 + 1;
                    v8->f0x390_32 = 0x3f800000;
                    v8->f0x394_32 = 0x3f800000;
                    v8->f0x398_64 = 0x3f800000;
                    v1 = (struct s_14097f330_32 *)(uint64_t)v10;
                } else {
                    v12 = v9 | 2;
                    *(uint128_u *)&v8->f0x190_32 = 0;
                    v8->f0xe8_32 = v12;
                    v13 = v8->f0x180_f32;
                    v14 = v13 * v8->f0x194_f32;
                    v15 = v13 * v8->f0x198_f32;
                    v8->f0x3a0_f32 = v13 * v8->f0x190_f32;
                    v8->f0x3a4_f32 = v14;
                    v8->f0x3a8_f32 = v15;
                    v8->f0x3ac_32 = 0;
                    v8->f0x128_32 = v8->f0x128_32 + 1;
                    v8->f0x390_64 = 0;
                    v8->f0x398_64 = 0;
                    v1 = (struct s_14097f330_32 *)(uint64_t)v12;
                }
            }
        }
    }
L_b13:
    if ((a1->f0xb0_32 & 0x400) != 0 && a2 == 1) {
        return (uint64_t)v1;
    }
    v16 = (void *)a1->f0x88_64;
    if (v16 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14097f330_32 *)VCALL(v16, 29)(v16) /* likely */;
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14097f330_32 *)VCALL(v16, 91)(v16, 128) /* likely */;
    if (a2 == 0) {
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_14097f330_32 *)VCALL(v16, 90)(v16, 128) /* likely */;
        }
    } else if ((uint8_t)(uint64_t)v1 == 0) {
        return VCALL(v16, 89)(v16, 128) /* likely */;
    }
    return (uint64_t)v1;
}
