/* sub_141214250 @ 0x141214250
 * 186 bytes, 18 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141214260 __chkstk
 *   0x141214277 sub_1412147b0
 *   0x1412142af sub_141215000
 *   0x1412142cc memcpy (import)
 *   0x1412142f3 sub_141214310
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141214250(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214250_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214250_0) == 24, "");

struct s_141214250_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214250_16) == 24, "");

// 0x141214250 sub_141214250 (186 bytes)
// likely: the result (heuristic)
struct s_141214250_16 *sub_141214250(struct s_141214250_0 *a1)
{
    uint8_t v1;
    struct s_141214250_16 *v2, *v4;
    uint32_t v3;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x14_32;
    v2 = (struct s_141214250_16 *)sub_1412147b0();
    if ((v1 & 8) != 0) {
        if (v2 == NULL) {
            return NULL;
        }
        v2->f0x14_32 = v2->f0x14_32 | 8;
    }
    if (v2 == NULL) {
        return NULL;
    }
    if ((a1->f0x14_8 & 4) == 0) {
        v3 = a1->f0x8_32;
    } else {
        v3 = a1->f0xc_32;
    }
    if ((void *)v2 == a1) {
        return v2;
    }
    if ((int32_t)v3 <= (int32_t)v2->f0xc_32) {
        v4 = v2;
    } else {
        v4 = (struct s_141214250_16 *)sub_141215000(v2, v3);
    }
    if (v4 == NULL) {
        sub_141214310(v2);
        return NULL;
    }
    if ((int32_t)a1->f0x8_32 >= 1) {
        memcpy(v2->f0x0_64, a1->f0x0_64, (int64_t)(int32_t)v3 << 3) /* likely */;
    }
    v2->f0x10_32 = a1->f0x10_32;
    v2->f0x8_32 = a1->f0x8_32;
    return v2;
}
