/* sub_1415ef9b0 @ 0x1415ef9b0
 * 469 bytes, 31 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415efb21 sub_141494300
 *   0x1415efb42 sub_141494320
 *   0x1415efb64 sub_14146db00
 * tail calls:
 *   sub_14146db00
 * structure: 14 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x1420216f4 "none"
 *   0x142021754 "center"
 * interface:
 *   signature: void sub_1415ef9b0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ef9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415ef9b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef9b0_0) == 104, "");

struct s_1415ef9b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[224];
            uint64_t f0xe0_64; /* pointer */
            uint8_t _pad_0xe8[20];
            uint8_t f0xfc_8;
            uint8_t _pad_0xfd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[252];
            uint32_t f0xfc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef9b0_32) == 256, "");

// 0x1415ef9b0 sub_1415ef9b0 (469 bytes)
// likely: that there is no result (heuristic)
void sub_1415ef9b0(struct s_1415ef9b0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415ef9b0_32 *v1, *v17;
    void *v2, *v3, *v5, *v8, *v10, *v12, *v14, *v20, *v23;
    uint8_t v4, v16, v19;
    uint32_t v6;
    uint64_t v7, v9, v11, v13, v15, v21, v22;
    bool v18;

    v1 = (struct s_1415ef9b0_32 *)a1->f0x60_64;
    v2 = (void *)v1->f0xe0_64;
    v3 = *(ptr_u *)*(uint64_u *)a3;
    v4 = v1->f0xfc_8 & 1;
    v5 = v2 + 328;
    v6 = (uint32_t)*(uint8_t *)v5 & 3;
    v7 = 0;
    for (;;) {
        if (*(uint8_t *)(v3 + v7) == *(uint8_t *)("none" + v7)) goto continue_1415efa12;
        v1->f0xfc_32 = v1->f0xfc_32 | 1;
        v8 = *(ptr_u *)*(uint64_u *)a3;
        v9 = 0;
        for (;;) {
            if (*(uint8_t *)(v8 + v9) != *(uint8_t *)("left" + v9)) break;
            if (v9 == 4) {
                *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfc;
                v10 = v2 + 331;
                *(uint8_t *)v10 = *(uint8_t *)v10 | 1;
                goto L_1415efacc;
            }
            v9 = v9 + 1;
        }
        v11 = 0;
        for (;;) {
            if (*(uint8_t *)(v8 + v11) != *(uint8_t *)("right" + v11)) break;
            if (v11 == 5) {
                *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfd;
                *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
                v12 = v2 + 331;
                *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
                goto L_1415efacc;
            }
            v11 = v11 + 1;
        }
        v13 = 0;
        for (;;) {
            if (*(uint8_t *)(v8 + v13) != *(uint8_t *)("center" + v13)) break;
            if (v13 == 6) {
                *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfe;
                *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
                v14 = v2 + 331;
                *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
                break;
            }
            v13 = v13 + 1;
        }
    L_1415efacc:
        v15 = v1->f0xe0_64;
        if (v6 == ((uint32_t)*(uint8_t *)(v15 + 328) & 3)) {
            v16 = v1->f0xfc_8 & 1;
            if (v4 == v16) {
                sub_14146db00(v1); return;
            }
            v15 = v16;
        }
        v17 = (struct s_1415ef9b0_32 *)a1->f0x60_64;
        v18 = (v17->f0xfc_8 & 1) == 0;
        if (v18) {
            v19 = 0;
        } else {
            v20 = (void *)v17->f0xe0_64;
            if ((*(uint8_t *)(v20 + 329) & 8) != 0) {
                v19 = 0;
            } else {
                v19 = 1;
            }
        }
        if (v19 == 0) {
            v21 = v17->f0xe0_64 + 329;
            *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfe;
        } else {
            sub_141494300(v17->f0xe0_64);
        }
        if (v18) {
            v22 = v17->f0xe0_64 + 329;
            *(uint8_t *)v22 = *(uint8_t *)v22 & 0xfd;
        } else {
            sub_141494320(v17->f0xe0_64);
        }
        v17->f0xfc_32 = v17->f0xfc_32 | 0x2000;
        sub_14146db00(v17);
        sub_14146db00(v1); return;
    continue_1415efa12:
        if (v7 == 4) {
            v1->f0xfc_32 = v1->f0xfc_32 & 0xfffffffe;
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfc;
            v23 = v2 + 331;
            *(uint8_t *)v23 = *(uint8_t *)v23 | 1;
            goto L_1415efacc;
        }
        v7 = v7 + 1;
    }
}
