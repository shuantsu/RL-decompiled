/* sub_141866870 @ 0x141866870
 * 236 bytes, 18 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418668bd sub_1418c7200
 *   0x1418668de sub_1418c7230
 *   0x141866919 sub_1418c7200
 *   0x141866939 sub_1418c7230
 * structure: 10 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141866870(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418666e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141866870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866870_0) == 28, "");

struct s_141866870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866870_32) == 36, "");

struct s_141866870_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141866870_33) == 12, "");

struct s_141866870_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141866870_34) == 12, "");

// 0x141866870 sub_141866870 (236 bytes)
// likely: that there is no result (heuristic)
void sub_141866870(struct s_141866870_0 *a1, uint16_t a2)
{
    void *v1, *v2, *v3, *v4, *v9, *v10;
    struct s_141866870_32 *v5, *v11;
    uint32_t v6;
    struct s_141866870_33 *v7;
    uint8_t v8;
    struct s_141866870_34 *v12;

    a1->f0x1a_16 = a2;
    v1 = (void *)a1 - 96;
    v2 = *(ptr_u *)v1;
    v3 = (void *)a1 - 104;
    v4 = *(ptr_u *)v3;
    while (v4 != v2) {
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x20_32;
        if (v6 > 6) goto continue_b7;
        switch ((int64_t)(int32_t)v6) {
        case 0: case 1: case 2: case 4: case 5:
            v7 = (struct s_141866870_33 *)sub_1418c7200(v5);
            if (v7 == NULL) break;
            v8 = v7->f0xa_8;
            v7->f0x8_16 = v7->f0x8_16 | 0x40;
            if (((v8 >> 4) & 1) == 0) {
                sub_1418c7230(v7);
                v7->f0xa_16 = v7->f0xa_16 | 0x10;
            }
            break;
        case 3: case 6:
            break;
        default:
            __unreachable();
        }
    continue_b7:
        v4 = v4 + 8;
    }
    v9 = *(ptr_u *)v1;
    v10 = *(ptr_u *)v3;
    if (v10 == v9) {
        return;
    }
    do {
        v11 = *(ptr_u *)v10;
        if (v11->f0x20_32 != 3) goto continue_b15;
        v12 = (struct s_141866870_34 *)sub_1418c7200(v11);
        if (v12 == NULL) goto continue_b15;
        v12->f0x8_16 = v12->f0x8_16 | 0x40;
        if (((v12->f0xa_8 >> 4) & 1) == 0) {
            sub_1418c7230(v12);
            v12->f0xa_16 = v12->f0xa_16 | 0x10;
        }
    continue_b15:
        v10 = v10 + 8;
    } while (v10 != v9);
    return;
}
