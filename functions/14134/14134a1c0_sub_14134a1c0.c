/* sub_14134a1c0 @ 0x14134a1c0
 * 229 bytes, 27 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134a1cf __chkstk
 *   0x14134a254 (indirect)
 *   0x14134a268 (indirect)
 *   0x14134a288 (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14134a1c0(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14134a160_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14134a1c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134a1c0_0) == 20, "");

// 0x14134a1c0 sub_14134a1c0 (229 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_14134a1c0(struct s_14134a1c0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v3, v6, v8, v10, v11, v13;
    bool v2;
    struct s_14134a1c0_0 *v4, *v7;
    uint64_t v5, v9, v12, v14;

    __chkstk();
    v1 = a1->f0x0_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = v1;
        v4 = a1;
        do {
            if (v3 == 1) {
                v5 = v4->f0x8_64;
                goto L_b5;
            }
            v6 = v4->f0x10_32;
            v3 = v6;
            v4 = (void *)v4 + 16;
        } while (v3 != 0);
    }
    v5 = 0;
L_b5:
    if (v2) {
        v7 = a1;
    } else {
        v8 = v1;
        v7 = a1;
        for (;;) {
            if (v8 == 10) {
                v9 = v7->f0x8_64;
                goto L_b10;
            }
            v10 = v7->f0x10_32;
            if (v10 != 0) {
                v8 = v10;
                v7 = (void *)v7 + 16;
            } else {
                v7 = (void *)v7 + 16;
                break;
            }
        }
    }
    v9 = 0;
L_b10:
    if (!v2) {
        v11 = v1;
        do {
            if (v11 == 40) {
                v12 = a1->f0x8_64;
                goto L_b15;
            }
            v13 = a1->f0x10_32;
            v11 = v13;
            a1 = (void *)a1 + 16;
        } while (v11 != 0);
    }
    v12 = 0;
L_b15:
    if (v5 == 0 || v12 == 0 || v9 == 0) {
        return 0;
    }
    v14 = ((fn_t)v5)(a2, v7) /* likely */;
    if (v14 != 0) {
        if ((uint32_t)((fn_t)v12)(v14, a3, a4) /* likely */ != 0) {
            return v14;
        }
    }
    ((fn_t)v9)(v14) /* likely */;
    return 0;
}
