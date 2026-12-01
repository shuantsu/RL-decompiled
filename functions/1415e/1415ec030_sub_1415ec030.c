/* sub_1415ec030 @ 0x1415ec030
 * 725 bytes, 74 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ec053 sub_141650600
 *   0x1415ec05a sub_141650390
 *   0x1415ec079 sub_141650600
 *   0x1415ec080 sub_141650390
 *   0x1415ec09f sub_141650600
 *   0x1415ec0a6 sub_141650390
 *   0x1415ec0d8 sub_141543270
 *   0x1415ec0f7 sub_141650600
 *   0x1415ec0fe sub_141650390
 *   0x1415ec11d sub_141650600
 *   0x1415ec124 sub_141650390
 *   0x1415ec143 sub_141650600
 *   0x1415ec14a sub_141650390
 *   0x1415ec169 sub_141650600
 *   0x1415ec170 sub_141650390
 *   0x1415ec18f sub_141650600
 *   0x1415ec196 sub_141650390
 *   0x1415ec1b5 sub_141650600
 *   0x1415ec1bc sub_141650390
 *   0x1415ec1db sub_141650600
 *   0x1415ec1e2 sub_141650390
 *   0x1415ec201 sub_141650600
 *   0x1415ec208 sub_141650390
 *   0x1415ec227 sub_141650600
 *   0x1415ec22e sub_141650390
 *   0x1415ec24d sub_141650600
 *   0x1415ec254 sub_141650390
 *   0x1415ec273 sub_141650600
 *   0x1415ec27a sub_141650390
 *   0x1415ec299 sub_141650600
 *   0x1415ec2a0 sub_141650390
 *   0x1415ec2bd sub_141650600
 *   0x1415ec2c4 sub_141650390
 *   0x1415ec2e1 sub_141650600
 *   0x1415ec2f3 sub_141650390
 * tail calls:
 *   class_142027670::class_142027670 (3)
 *   class_142027670::class_142027670 (3)
 * structure: 37 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ec030(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ec030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[28];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[28];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[28];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[28];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[28];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[28];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[28];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[28];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[28];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[28];
    uint64_t f0x200_64; /* struct s_1415ec030_32 * */
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[28];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[28];
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ec030_0) == 588, "");

struct s_1415ec030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ec030_32) == 36, "");

// 0x1415ec030 sub_1415ec030 (725 bytes)
// likely: that there is no result (heuristic)
void sub_1415ec030(struct s_1415ec030_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_1415ec030_32 *v4;

    v1 = a1->f0x248_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 584);
        } else {
            sub_141650600((void *)a1 + 584);
        }
    }
    v2 = a1->f0x228_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 552);
        } else {
            sub_141650600((void *)a1 + 552);
        }
    }
    v3 = a1->f0x208_32;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 520);
        } else {
            sub_141650600((void *)a1 + 520);
        }
    }
    v4 = (struct s_1415ec030_32 *)a1->f0x200_64;
    if (v4 != NULL) {
        if (((uint8_t)(uint64_t)v4 & 1) == 0) {
            v5 = v4->f0x20_32;
            if ((v5 & 0x3fffff) != 0) {
                v4->f0x20_32 = v5 - 1;
                sub_141543270(v4);
            }
        } else {
            a1->f0x200_64 = (uint64_t)v4 - 1;
        }
    }
    v6 = a1->f0x1e0_32;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 480);
        } else {
            sub_141650600((void *)a1 + 480);
        }
    }
    v7 = a1->f0x1c0_32;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 448);
        } else {
            sub_141650600((void *)a1 + 448);
        }
    }
    v8 = a1->f0x1a0_32;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 416);
        } else {
            sub_141650600((void *)a1 + 416);
        }
    }
    v9 = a1->f0x180_32;
    if ((uint8_t)(v9 & 0x1f) >= 10) {
        if (((uint8_t)(v9 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 384);
        } else {
            sub_141650600((void *)a1 + 384);
        }
    }
    v10 = a1->f0x160_32;
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 352);
        } else {
            sub_141650600((void *)a1 + 352);
        }
    }
    v11 = a1->f0x140_32;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 320);
        } else {
            sub_141650600((void *)a1 + 320);
        }
    }
    v12 = a1->f0x120_32;
    if ((uint8_t)(v12 & 0x1f) >= 10) {
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 288);
        } else {
            sub_141650600((void *)a1 + 288);
        }
    }
    v13 = a1->f0x100_32;
    if ((uint8_t)(v13 & 0x1f) >= 10) {
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 256);
        } else {
            sub_141650600((void *)a1 + 256);
        }
    }
    v14 = a1->f0xe0_32;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 224);
        } else {
            sub_141650600((void *)a1 + 224);
        }
    }
    v15 = a1->f0xc0_32;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 192);
        } else {
            sub_141650600((void *)a1 + 192);
        }
    }
    v16 = a1->f0xa0_32;
    if ((uint8_t)(v16 & 0x1f) >= 10) {
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 160);
        } else {
            sub_141650600((void *)a1 + 160);
        }
    }
    v17 = a1->f0x80_32;
    if ((uint8_t)(v17 & 0x1f) >= 10) {
        if (((uint8_t)(v17 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 128);
        } else {
            sub_141650600((void *)a1 + 128);
        }
    }
    v18 = a1->f0x60_32;
    if ((uint8_t)(v18 & 0x1f) >= 10) {
        if (((uint8_t)(v18 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 96);
        } else {
            sub_141650600((void *)a1 + 96);
        }
    }
    v19 = a1->f0x40_32;
    if ((uint8_t)(v19 & 0x1f) >= 10) {
        if (((uint8_t)(v19 >> 9) & 1) != 0) {
            sub_141650600((void *)a1 + 64);
            class_142027670__ctor_3((struct class_142027670 *)a1); return;
        }
        sub_141650390((void *)a1 + 64);
    }
    class_142027670__ctor_3((struct class_142027670 *)a1); return;
}
