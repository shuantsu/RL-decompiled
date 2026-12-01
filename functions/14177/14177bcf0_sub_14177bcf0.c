/* sub_14177bcf0 @ 0x14177bcf0
 * 205 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177bd43 sub_141747170
 *   0x14177bd5a (indirect)
 *   0x14177bd85 memcpy (import)
 *   0x14177bd91 sub_141747170
 *   0x14177bda0 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14177bcf0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14177bcf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177bcf0_0) == 20, "");

// 0x14177bcf0 sub_14177bcf0 (205 bytes)
// likely: the result (heuristic)
uint64_t sub_14177bcf0(struct s_14177bcf0_0 *a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    float v1;
    uint32_t v2, v3, v4, v7;
    void *v5, *v9;
    uint64_t v6, v8;

    v1 = a1->f0x10_f32;
    if (!(v1 > 0.0f)) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        v3 = 2;
    } else {
        v3 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v2 * v1);
    }
    a1->f0x0_32 = v3;
    v4 = a1->f0x4_32 + a2;
    a1->f0x0_32 = v3 < v4 ? v4 : v3;
    v5 = (void *)sub_141747170();
    v6 = VCALL(v5, 0)(v5, (uint64_t)a1->f0x0_32 << 2, 64) /* likely */;
    if (v6 == 0) {
        return v6;
    }
    v7 = a1->f0x4_32;
    if (v7 == 0) {
        v8 = v7;
    } else {
        v8 = memcpy(v6, a1->f0x8_64, (uint64_t)v7 << 2) /* likely */;
    }
    if (a1->f0x8_64 != 0) {
        v9 = (void *)sub_141747170();
        v8 = VCALL(v9, 3)(v9, a1->f0x8_64) /* likely */;
        a1->f0x8_64 = 0;
    }
    a1->f0x8_64 = v6;
    return (v8 & 0xffffffffffffff00) | 1;
}
