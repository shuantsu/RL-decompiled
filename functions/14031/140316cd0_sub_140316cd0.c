/* sub_140316cd0 @ 0x140316cd0
 * 176 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140316d06 sub_1402d7bd0
 *   0x140316d28 sub_140ddc960
 *   0x140316d46 (indirect)
 *   0x140316d69 memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: i32@rax sub_140316cd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140316cd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140316cd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316cd0_0) == 16, "");

// 0x140316cd0 sub_140316cd0 (176 bytes)
// likely: the result (heuristic)
int32_t sub_140316cd0(struct s_140316cd0_0 *a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5;
    void *v6;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 + a2;
    a1->f0x8_32 = v3;
    if (v3 <= v2) {
        memset(((int64_t)v1 << 5) + a1->f0x0_64, 0, (int64_t)a2 << 5) /* likely */;
        return v1;
    }
    v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 32);
    a1->f0xc_32 = v4;
    v5 = a1->f0x0_64;
    if (v5 != 0 || v4 >= 1) {
        v6 = *(ptr_u *)&g_1423b8e90;
        if (v6 == NULL) {
            sub_140ddc960();
            v6 = *(ptr_u *)&g_1423b8e90;
        }
        a1->f0x0_64 = VCALL(v6, 3)(v6, v5, (uint32_t)(v4 << 5), 8) /* likely */;
    }
    memset(((int64_t)v1 << 5) + a1->f0x0_64, 0, (int64_t)a2 << 5) /* likely */;
    return v1;
}
