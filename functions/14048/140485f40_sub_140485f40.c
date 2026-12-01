/* sub_140485f40 @ 0x140485f40
 * 375 bytes, 24 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140485f8f (indirect)
 *   0x140485fa8 (indirect)
 *   0x140485fcf (indirect)
 *   0x140485fe8 (indirect)
 *   0x140485ff2 sub_140412b90
 *   0x14048600b (indirect)
 *   0x14048602f (indirect)
 *   0x140486048 (indirect)
 *   0x14048606f (indirect)
 *   0x140486088 (indirect)
 *   0x140486092 sub_140412b90
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140485f40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140485f40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140485f40_1) == 84, "");

struct s_140485f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140485f40_0) == 29, "");

struct s_140485f40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140485f40_32) == 8, "");

// 0x140485f40 sub_140485f40 (375 bytes)
// likely: that there is no result (heuristic)
void sub_140485f40(struct s_140485f40_0 *a1, struct s_140485f40_1 *a2)
{
    void *v1, *v3, *v6, *v9, *v12;
    uint32_t v2;
    int32_t v4, v5, v7, v8, v10, v11, v13, v14;
    struct s_140485f40_32 *v15;

    v1 = (void *)a1 + 8;
    v2 = a2->f0x50_32;
    if ((int32_t)a2->f0x8_32 < 5) {
        if (v2 == 0) {
            VCALL(a2, 1)(a2, v1, 4) /* likely */;
        } else {
            v3 = (void *)a1 + 11;
            v4 = 3;
            do {
                VCALL(a2, 1)(a2, v3, 1) /* likely */;
                v5 = v4 - 1;
                v3 = v3 - 1;
                v4 = v5;
            } while (v4 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 12, 4) /* likely */;
        } else {
            v6 = (void *)a1 + 15;
            v7 = 3;
            do {
                VCALL(a2, 1)(a2, v6, 1) /* likely */;
                v8 = v7 - 1;
                v6 = v6 - 1;
                v7 = v8;
            } while (v7 > -1);
        }
        sub_140412b90(a2, (void *)a1 + 16) /* likely */;
        a1->f0x1c_8 = 255;
    } else {
        if (v2 == 0) {
            VCALL(a2, 1)(a2, v1, 4) /* likely */;
        } else {
            v9 = (void *)a1 + 11;
            v10 = 3;
            do {
                VCALL(a2, 1)(a2, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 12, 4) /* likely */;
        } else {
            v12 = (void *)a1 + 15;
            v13 = 3;
            do {
                VCALL(a2, 1)(a2, v12, 1) /* likely */;
                v14 = v13 - 1;
                v12 = v12 - 1;
                v13 = v14;
            } while (v13 > -1);
        }
        v15 = (struct s_140485f40_32 *)sub_140412b90(a2, (void *)a1 + 16) /* likely */;
        VCALL(v15, 1)(v15, (void *)a1 + 28, 1) /* likely */;
    }
    return;
}
