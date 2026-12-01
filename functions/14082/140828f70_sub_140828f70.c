/* sub_140828f70 @ 0x140828f70
 * 111 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140828f8c (indirect)
 *   0x140828fa4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140828f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140828f70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140828f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828f70_0) == 120, "");

struct s_140828f70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828f70_1) == 8, "");

// 0x140828f70 sub_140828f70 (111 bytes)
// likely: that there is no result (heuristic)
void sub_140828f70(struct s_140828f70_0 *a1, struct s_140828f70_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x70_64;
    if (v1 != NULL) {
        a2->f0x0_f32 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v1, 2)(v1) /* likely */;
        v2 = (void *)a1->f0x70_64;
        a2->f0x4_f32 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v2, 3)(v2) /* likely */;
    }
    return;
}
