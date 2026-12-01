/* sub_14177b950 @ 0x14177b950
 * 131 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177b96f sub_141747170
 *   0x14177b97e (indirect)
 *   0x14177b9a4 sub_141747170
 *   0x14177b9bb (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14177b950(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14177b790_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14177b950_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b950_0) == 20, "");

// 0x14177b950 sub_14177b950 (131 bytes)
// likely: the result (heuristic)
int8_t sub_14177b950(struct s_14177b950_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (!(0.0f > a1->f0x10_f32)) {
        if (a1->f0x8_64 != 0) {
            v1 = (void *)sub_141747170();
            VCALL(v1, 3)(v1, a1->f0x8_64) /* likely */;
            a1->f0x8_64 = 0;
        }
    }
    a1->f0x0_64 = 0;
    if (a2 != 0) {
        a1->f0x0_32 = a2;
        v2 = (void *)sub_141747170();
        v3 = VCALL(v2, 0)(v2, (uint64_t)a1->f0x0_32 << 2, 64) /* likely */;
        a1->f0x8_64 = v3;
        return v3 != 0;
    }
    return 0;
}
