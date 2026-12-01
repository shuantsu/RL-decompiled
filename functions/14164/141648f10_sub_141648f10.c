/* sub_141648f10 @ 0x141648f10
 * 444 bytes, 41 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141648f9d sub_1413e9da0
 *   0x141648fee sub_1415b0e40
 * tail calls:
 *   class_142052750::vf8
 * structure: 24 ifs, 0 switches, 0 loops, 15 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142013e30 "_up"
 *   0x142013e34 "_down"
 *   0x142013e3c "_over"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 8, class_142052988 slot 8
 * vtable slots:
 *   slot 8 of 0x142051230 vtable_142051230 [code]
 *   slot 8 of 0x142052988 vtable_142052988 [code]
 * interface:
 *   signature: i8@rax sub_141648f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052988; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x68_8 */

struct s_141648f10_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648f10_1) == 20, "");

struct s_141648f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141648f10_34 * */
    uint8_t _pad_0x28[144];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[84];
    uint64_t f0x110_64; /* struct s_141648f10_33 * */
    uint8_t _pad_0x118[40];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648f10_32) == 321, "");

struct s_141648f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648f10_33) == 97, "");

struct s_1415b0e40_0; /* likely: accessed elsewhere (types.h) */

struct s_141648f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648f10_34) == 24, "");

// 0x141648f10 sub_141648f10 (444 bytes)
// likely: the result (heuristic)
int8_t sub_141648f10(struct class_142052988 *this, struct s_141648f10_1 *a2)
{
    struct s_141648f10_32 *v1;
    struct s_141648f10_33 *v2;
    uint8_t v3, v5;
    uint32_t v4;
    uint64_t v6, v7, v8, v9, v10, v11;
    struct s_1415b0e40_0 *v12;
    bool v13;
    uint8_t local_28[16];
    uint32_t local_18;

    if ((this->f0x68_8 & 1) == 0) {
        return class_142052750__vf8((struct class_142052750 *)this, a2);
    }
    v1 = (struct s_141648f10_32 *)this->f0x18_64;
    if ((v1->f0x140_8 & 0x40) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_141648f10_33 *)v1->f0x110_64;
    }
    if (v2 != NULL) {
        v3 = v2->f0x60_8;
        if ((v3 & 7) != 0) {
            v4 = a2->f0x0_32;
            if (v4 > 8192) {
                if (v4 == 0x4000) goto L_b12;
                if (v4 == 0x8000) goto L_1416490a2;
                if (v4 != 0x10000) goto L_b15;
                if (((uint8_t)(v1->f0xb8_32 >> 14) & 1) != 0) goto L_b12;
            } else {
                if (v4 == 8192) {
                    if ((v3 & 4) == 0) goto L_b15;
                    v5 = a2->f0x11_8;
                    if (v5 > 5) {
                        v6 = 0;
                    } else {
                        v6 = *(uint64_u *)(v1->f0x20_64 + 16) + 4712 + (uint64_t)(uint32_t)(int8_t)v5 * 80;
                    }
                    if (((uint8_t)(v1->f0xb8_32 >> 14) & 1) != 0 && (*(uint8_t *)(v6 + 52) & 1) != 0) {
                        v7 = (uint64_t)"_down";
                        sub_1413e9da0(v1, v7, 0) /* likely */;
                        goto L_b15;
                    }
                    if ((*(uint8_t *)(v6 + 48) & 1) != 0) goto L_b15;
                    v8 = (uint64_t)"_over";
                    sub_1413e9da0(v1, v8, 0) /* likely */;
                    goto L_b15;
                }
                if (v4 == 16) goto L_1416490a2;
                if (v4 != 32 && v4 != 2048) {
                    if (v4 != 4096) goto L_b15;
                    goto L_b12;
                }
            }
            if ((v3 & 4) == 0) goto L_b15;
            v9 = (uint64_t)"_over";
            sub_1413e9da0(v1, v9, 0) /* likely */;
            goto L_b15;
        L_1416490a2:
            if ((v3 & 2) == 0) goto L_b15;
            v10 = (uint64_t)"_down";
            sub_1413e9da0(v1, v10, 0) /* likely */;
            goto L_b15;
        L_b12:
            if ((v3 & 1) != 0) {
                v11 = (uint64_t)"_up";
                sub_1413e9da0(v1, v11, 0) /* likely */;
            }
        }
    }
L_b15:
    if (a2->f0x0_32 != 1024) {
        return class_142052750__vf8((struct class_142052750 *)this, a2);
    }
    v12 = (struct s_1415b0e40_0 *)this->f0x10_64;
    v13 = v12 != NULL;
    if (!v13 && this->f0x8_64 == (uint64_t)v12) {
        return 1;
    }
    local_18 = a2->f0x10_32;
    *(uint128_u *)local_28 = *(uint128_u *)a2;
    *(uint32_u *)local_28 = 0x100000c;
    if (!v13) {
        v12 = (struct s_1415b0e40_0 *)this->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v12 & 1) != 0) {
        v12 = (void *)v12 - 1;
    }
    sub_1415b0e40(v12, local_28, this->f0x18_64);
    return 1;
}
