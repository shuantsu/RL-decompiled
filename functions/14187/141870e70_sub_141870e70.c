/* sub_141870e70 @ 0x141870e70
 * 212 bytes, 17 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141870f18 sub_1418c7230
 * structure: 7 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141870e70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141870b70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141870e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[272];
    uint64_t f0x158_64; /* struct s_141870e70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870e70_0) == 352, "");

struct s_141870e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141870e70_33 * */
    uint64_t f0x10_64; /* struct s_141870e70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870e70_32) == 24, "");

struct s_141870e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870e70_33) == 40, "");

struct s_141870e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870e70_34) == 36, "");

struct s_141870e70_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870e70_35) == 12, "");

// 0x141870e70 sub_141870e70 (212 bytes)
// likely: that there is no result (heuristic)
void sub_141870e70(struct s_141870e70_0 *a1)
{
    struct s_141870e70_32 *v1;
    struct s_141870e70_33 *v2, *v3, *v4;
    void *v5, *v6;
    struct s_141870e70_34 *v7;
    uint32_t v8;
    struct s_141870e70_35 *v9;
    uint8_t v10;

    if (a1->f0x40_64 == 0) {
        return;
    }
    v1 = (struct s_141870e70_32 *)a1->f0x158_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141870e70_33 *)v1->f0x8_64;
    v3 = (struct s_141870e70_33 *)v1->f0x10_64;
    v4 = (uint32_t)((v2->f0x20_64 - v2->f0x18_64) >> 3) < (uint32_t)((v3->f0x20_64 - v3->f0x18_64) >> 3) ? v2 : v3;
    v5 = (void *)v4->f0x20_64;
    v6 = (void *)v4->f0x18_64;
    if (v6 == v5) {
        return;
    }
    do {
        v7 = *(ptr_u *)v6;
        v8 = v7->f0x20_32;
        if (v8 > 6) goto continue_b11;
        switch ((int64_t)(int32_t)v8) {
        case 0: case 1: case 2: case 4: case 5:
            if (v7 == NULL) {
                v9 = NULL;
            } else {
                v9 = (void *)v7 - 16;
            }
            v10 = v9->f0xa_8;
            v9->f0x8_16 = v9->f0x8_16 | 1;
            if (((v10 >> 4) & 1) == 0) {
                sub_1418c7230(v9);
                v9->f0xa_16 = v9->f0xa_16 | 0x10;
            }
            break;
        case 3: case 6:
            break;
        default:
            __unreachable();
        }
    continue_b11:
        v6 = v6 + 8;
    } while (v6 != v5);
    return;
}
