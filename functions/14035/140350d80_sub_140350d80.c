/* sub_140350d80 @ 0x140350d80
 * 212 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140350dc3 (indirect)
 *   0x140350dee (indirect)
 *   0x140350e21 sub_1403a6150
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140350d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140350d80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350d80_1) == 48, "");

struct s_140350d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140350d80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350d80_0) == 88, "");

struct s_140350d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140350d80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350d80_32) == 136, "");

struct s_140350d80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350d80_33) == 8, "");

// 0x140350d80 sub_140350d80 (212 bytes)
// likely: that there is no result (heuristic)
void sub_140350d80(struct s_140350d80_0 *a1, struct s_140350d80_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_140350d80_32 *v7;
    bool v8;
    struct s_140350d80_33 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140350d80_32 *)a1->f0x50_64;
    v8 = v7 == NULL;
    if (v8) {
        *(uint32_u *)a3 = !v8;
        return;
    }
    do {
        if (v7->f0x38_32 == -1) {
            v9 = (struct s_140350d80_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        } else {
            v9 = (void *)v7 + 72;
        }
        if (v9->f0x0_64 == shadow_0) break;
        v7 = (struct s_140350d80_32 *)v7->f0x80_64;
    } while (v7 != NULL);
    v8 = v7 == NULL;
    *(uint32_u *)a3 = !v8;
    return;
}
