/* sub_141798ed0 @ 0x141798ed0
 * 628 bytes, 18 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc060, unwind sub_1419fc06c, unwind sub_1419fc078, unwind sub_1419fc095
 * calls:
 *   0x141798f12 sub_14177b830
 *   0x141798f18 sub_141747170
 *   0x141798f26 (indirect)
 *   0x141798f3b sub_14177b770
 *   0x141798f46 sub_14177b770
 *   0x141798fe0 sub_141771df0
 *   0x141799067 sub_1417a1870
 *   0x141799085 sub_141747170
 *   0x141799097 (indirect)
 *   0x1417990b6 sub_14177b770
 *   0x1417990d6 sub_14177bcf0
 *   0x1417990f0 memcpy (import)
 *   0x141799108 sub_14177b830
 *   0x141799112 sub_14177b830
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141798ed0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141798ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_141798ed0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798ed0_0) == 136, "");

struct s_141798ed0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798ed0_32) == 16, "");

struct s_141798ed0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798ed0_33) == 12, "");

// 0x141798ed0 sub_141798ed0 (628 bytes)
// likely: the result (heuristic)
int8_t sub_141798ed0(struct s_141798ed0_0 *a1)
{
    struct s_141798ed0_32 *v1, *v26;
    void *v2, *v3, *v8, *v10, *v25;
    uint32_t v4, v11, v13, v15, v28, v29;
    uint64_t v5, v6, v7, v16, v27;
    uint16_t v9;
    uint8_t v12, v14, v17, v18;
    struct s_141798ed0_33 *v19;
    float v20, v21, v22, v23, v24;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[4];
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_68[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_a8 = 0xfffffffffffffffe;
    v1 = (struct s_141798ed0_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        sub_14177b830(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        a1->f0x80_64 = 0;
    }
    sub_14177b770(local_80);
    sub_14177b770(local_68);
    v3 = (void *)a1->f0x18_64;
    v4 = a1->f0x34_32;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v5 + a1->f0x38_64;
            v8 = *(ptr_u *)(v7 + 4);
            v9 = *(uint16_u *)v7;
            if (v9 == 0) goto continue_b11;
            v10 = v8;
            v11 = 0;
            do {
                v12 = *(uint8_t *)v10;
                v13 = v11 + 1;
                v14 = *(uint8_t *)(v8 + v13 % v9);
                if (v12 <= v14) {
                    v15 = v14;
                    v16 = v12;
                } else {
                    v17 = v12 ^ v14;
                    v18 = v17 ^ v14;
                    v15 = v18;
                    v16 = v18 ^ (uint32_t)v17;
                }
                v19 = (struct s_141798ed0_33 *)sub_141771df0(v3 + v16 * 12, local_90, v3 + (uint64_t)v15 * 12);
                v20 = v19->f0x4_f32;
                v21 = v19->f0x0_f32;
                v22 = v19->f0x8_f32;
                v23 = v21 * v21 + v20 * v20 + v22 * v22;
                if (f32_lessgreater(v23, 0.0f)) {
                    v24 = 1.0f / f32_sqrt(v23);
                    v19->f0x0_f32 = v21 * v24;
                    v19->f0x4_f32 = v20 * v24;
                    v19->f0x8_f32 = v22 * v24;
                }
                local_a0 = v19->f0x0_32;
                local_9c = v19->f0x4_32;
                local_98 = v19->f0x8_32;
                sub_1417a1870(local_80, &local_a0);
                v10 = v10 + 1;
                v11 = v13;
            } while (v11 < v9);
        continue_b11:
            v5 = v5 + 44;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v25 = (void *)sub_141747170();
    v26 = (struct s_141798ed0_32 *)VCALL(v25, 0)(v25, 24, 0) /* likely */;
    shadow_0 = (uint64_t)v26;
    if (v26 != NULL) {
        v27 = local_78;
        v28 = local_7c;
        sub_14177b770(v26);
        v29 = v28 / 3 * 3;
        if (v26->f0x4_32 + v29 > v26->f0x0_32) {
            sub_14177bcf0(v26, v29);
        }
        memcpy(v26->f0x8_64 + ((uint64_t)v26->f0x4_32 << 2), v27, (uint64_t)v29 << 2) /* likely */;
        v26->f0x4_32 = v26->f0x4_32 + v29;
    }
    a1->f0x80_64 = (uint64_t)v26;
    sub_14177b830(local_68);
    sub_14177b830(local_80);
    return 1;
}
