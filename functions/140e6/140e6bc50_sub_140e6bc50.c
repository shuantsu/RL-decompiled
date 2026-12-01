/* sub_140e6bc50 @ 0x140e6bc50
 * 176 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6bcb4 sub_1403a6150
 *   0x140e6bcc9 sub_140e54ec0
 *   0x140e6bceb sub_140e30810
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: void sub_140e6bc50(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e6bc50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64; /* struct s_140e6bc50_32 * */
    uint64_t f0x88_64; /* struct s_140e6bc50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6bc50_0) == 144, "");

struct s_140e6bc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6bc50_32) == 88, "");

struct s_140e6bc50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6bc50_33) == 216, "");

struct s_140e6bc50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6bc50_34) == 8, "");

// 0x140e6bc50 sub_140e6bc50 (176 bytes)
// likely: that there is no result (heuristic)
void sub_140e6bc50(struct s_140e6bc50_0 *a1)
{
    struct s_140e6bc50_32 *v1;
    struct s_140e6bc50_33 *v2;
    void *v3;
    uint64_t v4;
    struct s_140e6bc50_34 *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140e6bc50_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e6bc50_33 *)a1->f0x88_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0xd0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x60_64;
    if (v1->f0x38_32 == -1) {
        v5 = (struct s_140e6bc50_34 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v5 = (void *)v1 + 72;
    }
    sub_140e54ec0(v3 + 144, v5->f0x0_64, v4);
    sub_140e30810(*(uint64_u *)(a1->f0x88_64 + 208), a1->f0x60_64, *(uint64_u *)(a1->f0x80_64 + 80)) /* likely */;
    return;
}
