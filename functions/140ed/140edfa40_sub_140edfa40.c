/* sub_140edfa40 @ 0x140edfa40
 * 516 bytes, 27 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edfabd sub_1403ee220
 *   0x140edfad7 sub_140f15580
 *   0x140edfb74 memmove (import)
 *   0x140edfb91 sub_1402d7bd0
 *   0x140edfbc1 sub_140324c10
 *   0x140edfbf7 sub_1403a6150
 *   0x140edfc18 sub_140e9d7a0
 * structure: 15 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i32@rax sub_140edfa40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edfa40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[180];
    uint64_t f0x178_64; /* pointer */
    uint8_t _pad_0x180[112];
    uint64_t f0x1f0_64; /* pointer */
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfa40_0) == 512, "");

struct s_140edfa40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140edfa40_32 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64; /* struct s_140edfa40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfa40_1) == 312, "");

struct s_140edfa40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140edfa40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfa40_32) == 136, "");

struct s_140edfa40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfa40_33) == 8, "");

struct s_140edfa40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfa40_34) == 8, "");

struct s_140edfa40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfa40_35) == 1364, "");

struct s_140edfa40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfa40_36) == 164, "");

// 0x140edfa40 sub_140edfa40 (516 bytes)
// likely: the result (heuristic)
int32_t sub_140edfa40(struct s_140edfa40_0 *a1, struct s_140edfa40_1 *a2)
{
    int32_t v1, v7, v13, v16;
    uint64_t v2, v12, v17, v18, v21;
    void *v3, *v5, *v8, *v9, *v11, *v14, *v23;
    int64_t v4;
    struct s_140edfa40_32 *v6;
    float v10;
    uint32_t v15, v19, v24;
    struct s_140edfa40_33 *v20;
    struct s_140edfa40_34 *v22;
    struct s_140edfa40_36 *v25;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0xc0_32;
    if (v1 < 1) {
        v2 = 1;
    } else {
        v3 = (void *)a1->f0xb8_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)v3;
            if (v5 != NULL) {
                v6 = (struct s_140edfa40_32 *)a2->f0x50_64;
                if (v6 == NULL) goto continue_140edfaa2;
                while (v6 != v5) {
                    v6 = (struct s_140edfa40_32 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_140edfaa2;
                }
            }
            v7 = a1->f0x1f8_32;
            if (v7 < 1) {
                v2 = 0;
                break;
            }
            v8 = (void *)a1->f0x1f0_64;
            v9 = (void *)a1->f0x178_64;
            v10 = *(float_u *)(a2->f0x130_64 + 1360);
            v11 = v8;
            v12 = 0;
            for (;;) {
                if (v10 - *(float_u *)(v9 + ((int64_t)*(int32_u *)v11 << 6) + 56) > 30.0f) break;
                v13 = (uint32_t)v12 + 1;
                if (v13 >= v7) {
                    v2 = 0;
                    goto break_b7;
                }
                v11 = v11 + 4;
                v12 = (uint32_t)v13;
            }
            v14 = v8 + ((uint64_t)(uint32_t)v12 << 2);
            v15 = *(uint32_u *)v14;
            v16 = ~(uint32_t)v12 + v7;
            if (v16 != 0) {
                memmove(v14, v8 + ((int64_t)(int32_t)(v12 + 1) << 2), (int64_t)v16 << 2, v12) /* likely */;
            }
            a1->f0x1f8_32 = a1->f0x1f8_32 - 1;
            v17 = sub_1402d7bd0(a1->f0x1f8_32, a1->f0x1fc_32, 4);
            if ((uint32_t)v17 != a1->f0x1fc_32) {
                a1->f0x1fc_32 = v17;
                v18 = a1->f0x1f0_64;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    a1->f0x1f0_64 = sub_140324c10(v18, (uint32_t)(v17 << 2), 8) /* likely */;
                }
            }
            if (v15 == -1) {
                v2 = 0;
                break;
            }
            v19 = v15;
            v20 = (void *)a1 + 376;
            v2 = 0;
            goto L_b8;
        continue_140edfaa2:
            v4 = v4 + 1;
            if (v4 >= v1) {
                v2 = 1;
                break;
            }
            v3 = v3 + 8;
        }
    }
break_b7:
    v19 = (uint32_t)sub_1403ee220((void *)a1 + 376, 1);
    v20 = (void *)a1 + 376;
L_b8:
    v21 = ((int64_t)(int32_t)v19 << 6) + v20->f0x0_64;
    sub_140f15580(a1, v19, a2);
    if (a2->f0x38_32 == -1) {
        v22 = (struct s_140edfa40_34 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v22 = (void *)a2 + 72;
    }
    v23 = (void *)(v21 + 60);
    v24 = *(uint32_u *)v23 & 0xfffffffd;
    *(uint64_u *)(v21 + 16) = v22->f0x0_64;
    *(uint32_u *)v23 = (v24 | (uint32_t)(v2 << 1)) & 0xfffffffe;
    v25 = (struct s_140edfa40_36 *)sub_140e9d7a0(a2);
    if (v25 != NULL) {
        v25->f0xa0_32 = v25->f0xa0_32 | 1;
    }
    return v19;
}
