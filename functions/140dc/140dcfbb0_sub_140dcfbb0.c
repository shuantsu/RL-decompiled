/* sub_140dcfbb0 @ 0x140dcfbb0
 * 182 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcfbeb sub_140dc6240
 *   0x140dcfbfa GetKeyState (import)
 *   0x140dcfc53 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140dcfbb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dc6e10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dcfbb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[96];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcfbb0_0) == 192, "");

// 0x140dcfbb0 sub_140dcfbb0 (182 bytes)
// likely: that there is no result (heuristic)
void sub_140dcfbb0(struct s_140dcfbb0_0 *a1, int32_t a2)
{
    void *v1, *v7;
    uint64_t v2, v3, v4;
    uint32_t v5, v6;

    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = (void *)a1->f0xb8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140dc6240(v1 + 160, (uint8_t)a2);
    if (v2 != 0) {
        v3 = GetKeyState((uint32_t)a2, (uint8_t)a2) /* likely */;
        v4 = (uint64_t)a1 + ((int64_t)a2 << 2) + 244;
        v5 = *(uint32_u *)v4;
        v6 = (uint32_t)(uint16_t)v3 >> 15;
        *(uint32_u *)v4 = v6;
        if (v5 != v6) {
            v7 = (void *)a1->f0x50_64;
            VCALL(v7, 5)(v7, a1 == NULL ? 0 : (uint64_t)a1 + 8, 0, *(uint64_u *)v2, v6 ^ 1, 0x3f800000, 0) /* likely */;
        }
    }
    return;
}
