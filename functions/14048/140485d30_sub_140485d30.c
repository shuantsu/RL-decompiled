/* sub_140485d30 @ 0x140485d30
 * 497 bytes, 35 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140485d7f (indirect)
 *   0x140485d98 (indirect)
 *   0x140485dbf (indirect)
 *   0x140485dd8 (indirect)
 *   0x140485dff (indirect)
 *   0x140485e18 (indirect)
 *   0x140485e3f (indirect)
 *   0x140485e58 (indirect)
 *   0x140485e7f (indirect)
 *   0x140485e98 (indirect)
 *   0x140485ea2 sub_140412b90
 *   0x140485eae sub_140412b90
 *   0x140485edf (indirect)
 *   0x140485ef8 (indirect)
 * structure: 14 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140485d30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140485d30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140485d30_1) == 84, "");

struct s_140485d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140485d30_0) == 56, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

// 0x140485d30 sub_140485d30 (497 bytes)
// likely: that there is no result (heuristic)
void sub_140485d30(struct s_140485d30_0 *a1, struct s_140485d30_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18;

    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 8, 4) /* likely */;
    } else {
        v1 = (void *)a1 + 11;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 12, 4) /* likely */;
    } else {
        v4 = (void *)a1 + 15;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 16, 4) /* likely */;
    } else {
        v7 = (void *)a1 + 19;
        v8 = 3;
        do {
            VCALL(a2, 1)(a2, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 20, 4) /* likely */;
    } else {
        v10 = (void *)a1 + 23;
        v11 = 3;
        do {
            VCALL(a2, 1)(a2, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 24, 4) /* likely */;
    } else {
        v13 = (void *)a1 + 27;
        v14 = 3;
        do {
            VCALL(a2, 1)(a2, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    sub_140412b90(sub_140412b90(a2, (void *)a1 + 28) /* likely */, (void *)a1 + 40) /* likely */;
    if ((int32_t)a2->f0x8_32 < 3) {
        if (a2->f0x18_32 != 0) {
            a1->f0x34_32 = 200;
        }
    } else if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 52, 4) /* likely */;
    } else {
        v16 = (void *)a1 + 55;
        v17 = 3;
        do {
            VCALL(a2, 1)(a2, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    return;
}
