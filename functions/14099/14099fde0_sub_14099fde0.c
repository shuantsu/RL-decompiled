/* sub_14099fde0 @ 0x14099fde0
 * 326 bytes, 5 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099fe29 (indirect)
 *   0x14099fe40 (indirect)
 *   0x14099fe57 class_141cf49c0::class_141cf49c0
 *   0x14099fe6f (indirect)
 *   0x14099fecf (indirect)
 *   0x14099ff09 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14099fde0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14099fde0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14099fde0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099fde0_0) == 136, "");

// 0x14099fde0 sub_14099fde0 (326 bytes)
// likely: that there is no result (heuristic)
void sub_14099fde0(struct s_14099fde0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6, v7;
    uint8_t local_1c8[248];
    uint32_t local_d0;
    uint32_t local_c0;
    uint32_t local_b0;

    v1 = (void *)a1->f0x80_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 6)(v1) /* likely */ != 2) {
            v2 = (void *)VCALL(v1, 21)(v1, 9) /* likely */;
            if (v2 != NULL) {
                class_141cf49c0__ctor((struct class_141cf49c0 *)local_1c8);
                VCALL(v2, 26)(v2, local_1c8) /* likely */;
                v3 = local_d0;
                local_d0 = a2 != 0 ? v3 | 1 : v3 & 0xfffffffe;
                v4 = local_c0;
                local_c0 = a3 != 0 ? v4 | 1 : v4 & 0xfffffffe;
                v5 = local_b0;
                local_b0 = a4 != 0 ? v5 | 1 : v5 & 0xfffffffe;
                VCALL(v2, 25)(v2, local_1c8) /* likely */;
            }
        }
    }
    v6 = (((a2 << 1) ^ a1->f0x78_32) & 2) ^ a1->f0x78_32;
    v7 = (((a3 << 3) ^ v6) & 8) ^ v6;
    a1->f0x78_32 = (((a4 << 5) ^ v7) & 0x20) ^ v7;
    return;
}
