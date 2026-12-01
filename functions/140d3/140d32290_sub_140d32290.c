/* sub_140d32290 @ 0x140d32290
 * 364 bytes, 10 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d322c3 (indirect)
 *   0x140d32308 (indirect)
 *   0x140d32315 (indirect)
 *   0x140d32338 (indirect)
 *   0x140d32348 (indirect)
 *   0x140d3236d (indirect)
 *   0x140d3239f sub_140396550
 *   0x140d323ae (indirect)
 *   0x140d323d1 (indirect)
 *   0x140d323e1 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0e410 u"Steam VOIP not initialized"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * class: class_141e19ec0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140d32290(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x118_32 */

struct s_140d32290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32290_32) == 224, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d32290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32290_33) == 224, "");

// 0x140d32290 sub_140d32290 (364 bytes)
// likely: that there is no result (heuristic)
void sub_140d32290(struct class_141e19ec0 *this)
{
    void *v1, *v2, *v3, *v5, *v7, *v8, *v10;
    uint64_t v4, v6, v9, v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (this->f0xc_32 == 0) {
        v1 = *(ptr_u *)&g_14250dd30;
        if ((uint32_t)VCALL(v1, 9)(v1, &shadow_0, &shadow_1, 0x3e80) /* likely */ == 0 && (shadow_0 != 0 || shadow_1 != 0)) {
            v2 = *(ptr_u *)&g_14250dd30;
            VCALL(v2, 10)(v2, 0, 0, 0, 0, 0, 0, 0, 0, 0x3e80) /* likely */;
        }
    }
    v3 = *(ptr_u *)&g_14250dd30;
    VCALL(v3, 7)(v3) /* likely */;
    v4 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd38 + 216);
    v5 = *(ptr_u *)&g_14250dd30;
    v6 = VCALL(v5, 2)(v5, &shadow_0) /* likely */;
    ((fn_t)v4)(*(uint64_u *)&g_14250dd38, *(uint64_u *)v6, 1) /* likely */;
    if (this->f0xc_32 == 0) {
        v7 = *(ptr_u *)&g_14250dd30;
        if ((uint32_t)VCALL(v7, 9)(v7, &shadow_0, &shadow_0, 0x3e80) /* likely */ != 1) {
            this->f0xc_32 = 1;
            return;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam VOIP not initialized") /* likely */;
        v8 = *(ptr_u *)&g_14250dd30;
        VCALL(v8, 8)(v8) /* likely */;
        v9 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd38 + 216);
        v10 = *(ptr_u *)&g_14250dd30;
        v11 = VCALL(v10, 2)(v10, &shadow_1) /* likely */;
        ((fn_t)v9)(*(uint64_u *)&g_14250dd38, *(uint64_u *)v11, 0) /* likely */;
        this->f0x10_32 = 0;
        this->f0x118_32 = 0;
    }
    return;
}
