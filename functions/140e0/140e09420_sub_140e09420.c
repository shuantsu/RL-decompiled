/* sub_140e09420 @ 0x140e09420
 * 231 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0945b (indirect)
 *   0x140e09486 (indirect)
 *   0x140e09498 (indirect)
 *   0x140e094a9 (indirect)
 *   0x140e094c3 (indirect)
 *   0x140e094ea sub_140396550
 *   0x140e094f6 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50eb0 u"AdHoc: Tried to connect to AccessPoint when not in AHCS_Stat..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e09420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e09420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e09420_1) == 48, "");

struct s_140e09420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e09420_0) == 112, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e09420 sub_140e09420 (231 bytes)
// likely: that there is no result (heuristic)
void sub_140e09420(struct s_140e09420_0 *a1, struct s_140e09420_1 *a2)
{
    void *v1, *v4, *v5, *v7, *v10, *v11, *v12;
    uint64_t v2, v3, v6;
    uint32_t v8, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (void *)a1->f0x68_64;
    v8 = shadow_0;
    if (v7 == NULL) {
        return;
    }
    v9 = (uint32_t)VCALL(v7, 11)(v7) /* likely */;
    if (v9 == 3) {
        v10 = (void *)a1->f0x68_64;
        VCALL(v10, 4)(v10, v8) /* likely */;
        return;
    }
    if (v9 == 6) {
        v11 = (void *)a1->f0x68_64;
        VCALL(v11, 22)(v11) /* likely */;
        return;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 849, u"AdHoc: Tried to connect to AccessPoint when not in AHCS_Station state ahcs = %d", v9) /* likely */;
    v12 = (void *)a1->f0x68_64;
    VCALL(v12, 18)(v12) /* likely */;
    return;
}
