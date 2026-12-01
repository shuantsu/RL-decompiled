/* sub_14133b8a0 @ 0x14133b8a0
 * source (likely, from 2 reporter calls): providers\implementations\storemgmt\file_store.c:130
 * 141 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133b8b5 __chkstk
 *   0x14133b8d3 sub_1411e1a00
 *   0x14133b8f5 sub_1411edbf0
 *   0x14133b911 sub_14133b820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffc6d0 "providers\\implementations\\storemgmt\\file_store.c"
 * interface:
 *   signature: i64@rax sub_14133b8a0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133b8a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133b8a0_32) == 20, "");

// 0x14133b8a0 sub_14133b8a0 (141 bytes)
// likely: the result (heuristic)
void *sub_14133b8a0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_14133b8a0_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_14133b8a0_32 *)sub_1411e1a00(72);
    if (v1 != NULL) {
        if (a2 != NULL) {
            v2 = sub_1411edbf0(a2, "providers\\implementations\\storemgmt\\file_store.c", 130) /* likely */;
            v1->f0x8_64 = v2;
            if (v2 == 0) {
                sub_14133b820(v1);
                return NULL;
            }
        }
        v1->f0x10_32 = a1;
        v1->f0x0_64 = a3;
        return (void *)v1;
    }
    sub_14133b820(v1);
    return NULL;
}
