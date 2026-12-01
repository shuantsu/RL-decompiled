/* sub_141239be0 @ 0x141239be0
 * 59 bytes, 6 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239be7 __chkstk
 *   0x141239bfd sub_141296860
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141239be0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239710_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141239be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239be0_0) == 192, "");

// 0x141239be0 sub_141239be0 (59 bytes)
// likely: the result (heuristic)
int32_t sub_141239be0(struct s_141239be0_0 *a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    if (a1 != NULL) {
        if ((uint64_t)a1 != 0xfffffffffffffff8) {
            v1 = sub_141296860((void *)a1 + 8, a2);
            if ((uint32_t)v1 == 0) {
                return v1;
            }
            a1->f0xb8_64 = a1->f0xb8_64 + 1;
            return v1;
        }
    }
    return 0;
}
