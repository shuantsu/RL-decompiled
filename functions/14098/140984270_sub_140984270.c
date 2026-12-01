/* sub_140984270 @ 0x140984270
 * 110 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098428e sub_14096daa0
 *   0x1409842ac (indirect)
 *   0x1409842c8 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140984270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404161a0_1 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140984270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[80];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984270_0) == 228, "");

struct s_140984270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984270_32) == 140, "");

// 0x140984270 sub_140984270 (110 bytes)
// likely: that there is no result (heuristic)
void sub_140984270(struct s_140984270_0 *a1)
{
    void *v1, *v3;
    struct s_140984270_32 *v2;

    v1 = (void *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = (struct s_140984270_32 *)sub_14096daa0(a1);
        v3 = *(ptr_u *)v1;
        VTCALL(v3, 52)(v1, v3) /* likely */;
        VCALL(v1, 54)(v1, v2->f0x84_f32 * a1->f0xe0_f32) /* likely */;
    }
    return;
}
