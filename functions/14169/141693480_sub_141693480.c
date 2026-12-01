/* sub_141693480 @ 0x141693480
 * 179 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141693500 sub_141691f00
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141693480(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141693480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[260];
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693480_0) == 384, "");

// 0x141693480 sub_141693480 (179 bytes)
// likely: that there is no result (heuristic)
void sub_141693480(struct s_141693480_0 *a1, uint64_t a2, void *a3, void *a4)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4, v6;
    uint8_t v7;
    int32_t v8;

    v1 = *(ptr_u *)a4;
    if ((int32_t)a1->f0x17c_32 < 1) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)v2;
        v5 = *(ptr_u *)a3;
        v6 = a1->f0x74_32 + v4;
        if (v4 >= v6) goto continue_1416934e5;
        do {
            v7 = *(uint8_t *)v5;
            *(uint8_t *)v4 = v7;
            *(uint8_t *)(v4 + 1) = v7;
            v4 = v4 + 2;
            v5 = v5 + 1;
        } while (v4 < v6);
    continue_1416934e5:
        sub_141691f00(v1, (uint32_t)v3, v1, (uint32_t)(v3 + 1), 1, a1->f0x74_32);
        v8 = (uint32_t)v3 + 2;
        v2 = v2 + 16;
        a3 = a3 + 8;
        v3 = (uint32_t)v8;
    } while (v8 < (int32_t)a1->f0x17c_32);
    return;
}
