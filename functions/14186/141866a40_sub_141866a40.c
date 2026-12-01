/* sub_141866a40 @ 0x141866a40
 * 316 bytes, 22 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141866af9 sub_1418c7200
 *   0x141866b1a sub_1418c7230
 * structure: 13 ifs, 1 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141866a40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141866a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866a40_32) == 16, "");

struct s_141866a40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866a40_33) == 424, "");

struct s_141866a40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866a40_34) == 36, "");

struct s_141866a40_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141866a40_35) == 12, "");

// 0x141866a40 sub_141866a40 (316 bytes)
// likely: that there is no result (heuristic)
void sub_141866a40(void *a1)
{
    void *v1, *v2, *v3, *v6, *v7;
    struct s_141866a40_32 *v4, *v12;
    struct s_141866a40_33 *v5;
    struct s_141866a40_34 *v8;
    uint32_t v9;
    struct s_141866a40_35 *v10;
    uint8_t v11;

    v1 = *(ptr_u *)(a1 - 40);
    v2 = *(ptr_u *)(a1 - 32);
    if (v1 == v2) {
        return;
    }
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)v1;
        v1 = v3 + 8;
        if (v4->f0xc_32 == 0) break;
        if (v1 == v2) {
            return;
        }
        v3 = v1;
    }
    v5 = (struct s_141866a40_33 *)(v4 == NULL ? 0 : (uint64_t)v4 - 8);
    if (v5 == NULL) {
        return;
    }
    for (;;) {
        v5->f0x1a4_32 = v5->f0x1a4_32 | 0x80;
        v6 = *(ptr_u *)(a1 - 96);
        v7 = *(ptr_u *)(a1 - 104);
        while (v7 != v6) {
            v8 = *(ptr_u *)v7;
            v9 = v8->f0x20_32;
            if (v9 > 6) goto continue_b13;
            switch ((int64_t)(int32_t)v9) {
            case 0: case 1: case 2: case 4: case 5:
                v10 = (struct s_141866a40_35 *)sub_1418c7200(v8);
                if (v10 == NULL) break;
                v11 = v10->f0xa_8;
                v10->f0x8_16 = v10->f0x8_16 | 1;
                if (((v11 >> 4) & 1) == 0) {
                    sub_1418c7230(v10);
                    v10->f0xa_16 = v10->f0xa_16 | 0x10;
                }
                break;
            case 3: case 6:
                break;
            default:
                __unreachable();
            }
        continue_b13:
            v7 = v7 + 8;
        }
        if (v1 == v2) {
            return;
        }
        for (;;) {
            v12 = *(ptr_u *)v1;
            v1 = v1 + 8;
            if (v12->f0xc_32 == 0) goto continue_141866b49;
            if (v1 == v2) break;
        }
        return;
    continue_141866b49:
        v5 = (struct s_141866a40_33 *)(v12 == NULL ? 0 : (uint64_t)v12 - 8);
        if (v5 == NULL) {
            return;
        }
    }
}
