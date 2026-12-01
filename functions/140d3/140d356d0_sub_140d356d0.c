/* sub_140d356d0 @ 0x140d356d0
 * 183 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d35700 (indirect)
 *   0x140d35706 sub_1406e4490
 *   0x140d35713 sub_140d43360
 *   0x140d35771 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250ded8 g_14250ded8 read 8
 * interface:
 *   signature: void sub_140d356d0(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2aef0_0 (likely: the first parameter of 10 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140d356d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d356d0_32) == 1912, "");

struct s_140d356d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140d356d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d356d0_33) == 88, "");

struct s_140d356d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d356d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d356d0_34) == 136, "");

// 0x140d356d0 sub_140d356d0 (183 bytes)
// likely: that there is no result (heuristic)
void sub_140d356d0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v5;
    struct s_140d356d0_33 *v2;
    uint64_t v3, v6;
    struct s_140d356d0_34 *v4;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
    if (v1 != NULL) {
        VCALL(v1, 83)(v1, a2, 1) /* likely */;
    }
    v2 = (struct s_140d356d0_33 *)sub_1406e4490();
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140d43360();
    if (v3 != 0) {
        v4 = (struct s_140d356d0_34 *)v2->f0x50_64;
        if (v4 == NULL) {
            return;
        }
        while ((uint64_t)v4 != v3) {
            v4 = (struct s_140d356d0_34 *)v4->f0x80_64;
            if (v4 == NULL) {
                return;
            }
        }
    }
    v5 = (void *)v2->f0x0_64;
    v6 = *(uint64_u *)&g_14250ded8;
    shadow_3 = a2;
    shadow_3_4 = a3;
    VTCALL(v5, 69)(v2, v6, (void *)v2 + 4472, &shadow_3, 0) /* likely */;
    return;
}
