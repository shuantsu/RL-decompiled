/* sub_14134c890 @ 0x14134c890
 * 249 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134c89e __chkstk
 *   0x14134c91d (indirect)
 *   0x14134c936 sub_1412d9740
 *   0x14134c93d sub_1412d9480
 *   0x14134c971 sub_14134cc40
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14134c890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14134c890_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14134c890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[44];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[112];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134c890_0) == 184, "");

// 0x14134c890 sub_14134c890 (249 bytes)
// likely: the result (heuristic)
int32_t sub_14134c890(struct s_14134c890_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v6, v7;
    void *v2;
    uint32_t v5;

    __chkstk();
    if (a4 >= 0x40000000) {
        v1 = a4 >> 30;
        v2 = (void *)a1 + 148;
        v3 = v1;
        do {
            v4 = a1->f0x8_64;
            v5 = a1->f0x3c_32;
            v6 = a1->f0xb0_64;
            if (v4 == 0) {
                v7 = a1->f0x0_64;
                if (((uint8_t)v5 & 2) == 0) {
                    sub_1412d9480(a3, a2, 0x40000000, v6, v2, v7) /* likely */;
                } else {
                    sub_1412d9740(a3, a2, 0x40000000, v6, v2, v7) /* likely */;
                }
            } else {
                ((fn_t)v4)(a3, a2, 0x40000000, v6, v2, (v5 >> 1) & 1) /* likely */;
            }
            a3 = (void *)((uint64_t)a3 + 0x40000000);
            a2 = (void *)((uint64_t)a2 + 0x40000000);
            v3 = v3 - 1;
        } while (v3 != 0);
        a4 = a4 + v1 * 0xffffffffc0000000;
    }
    if (a4 != 0) {
        sub_14134cc40(a1, a2, a3, a4);
    }
    return 1;
}
