/* sub_1404855a0 @ 0x1404855a0
 * 472 bytes, 32 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404855ef (indirect)
 *   0x140485608 (indirect)
 *   0x14048562f (indirect)
 *   0x140485648 (indirect)
 *   0x14048566f (indirect)
 *   0x140485688 (indirect)
 *   0x1404856af (indirect)
 *   0x1404856c8 (indirect)
 *   0x1404856ef (indirect)
 *   0x140485708 (indirect)
 *   0x14048572f (indirect)
 *   0x140485748 (indirect)
 *   0x140485752 sub_140412b90
 * tail calls:
 *   sub_140412b90
 * structure: 12 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404855a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404855a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404855a0_1) == 84, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1404855a0 sub_1404855a0 (472 bytes)
// likely: that there is no result (heuristic)
void sub_1404855a0(uint64_t a1, struct s_1404855a0_1 *a2)
{
    uint64_t v1, v4, v7, v10, v13, v16;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18;

    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1 + 8, 4) /* likely */;
    } else {
        v1 = a1 + 11;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1 + 12, 4) /* likely */;
    } else {
        v4 = a1 + 15;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1 + 16, 4) /* likely */;
    } else {
        v7 = a1 + 19;
        v8 = 3;
        do {
            VCALL(a2, 1)(a2, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1 + 20, 4) /* likely */;
    } else {
        v10 = a1 + 23;
        v11 = 3;
        do {
            VCALL(a2, 1)(a2, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1 + 24, 4) /* likely */;
    } else {
        v13 = a1 + 27;
        v14 = 3;
        do {
            VCALL(a2, 1)(a2, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1 + 28, 4) /* likely */;
    } else {
        v16 = a1 + 31;
        v17 = 3;
        do {
            VCALL(a2, 1)(a2, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    sub_140412b90(sub_140412b90(a2, a1 + 32) /* likely */, a1 + 44) /* likely */; return;
}
