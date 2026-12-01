/* sub_1404860c0 @ 0x1404860c0
 * 392 bytes, 26 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048610f (indirect)
 *   0x140486128 (indirect)
 *   0x14048614f (indirect)
 *   0x140486168 (indirect)
 *   0x14048618f (indirect)
 *   0x1404861a8 (indirect)
 *   0x1404861cf (indirect)
 *   0x1404861e8 (indirect)
 *   0x1404861f2 sub_140412b90
 * tail calls:
 *   sub_140412b90
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_1404860c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404860c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404860c0_1) == 84, "");

struct s_1404860c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404860c0_0) == 48, "");

// 0x1404860c0 sub_1404860c0 (392 bytes)
// likely: that there is no result (heuristic)
void sub_1404860c0(struct s_1404860c0_0 *a1, struct s_1404860c0_1 *a2)
{
    void *v1, *v4, *v7, *v10;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12;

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
    sub_140412b90(a2, (void *)a1 + 24) /* likely */;
    if ((int32_t)a2->f0x8_32 >= 3) {
        sub_140412b90(a2, (void *)a1 + 36) /* likely */; return;
    }
    if (a2->f0x18_32 != 0) {
        a1->f0x24_64 = *(uint64_u *)&g_1423e7980;
        a1->f0x2c_32 = *(uint32_u *)&g_1423e7988;
    }
    return;
}
