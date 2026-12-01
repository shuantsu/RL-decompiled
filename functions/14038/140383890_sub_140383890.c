/* sub_140383890 @ 0x140383890
 * 189 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140383929 sub_1403a6150
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_140383890(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140383890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140383890_32 * */
    uint8_t _pad_0x68[232];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383890_0) == 360, "");

struct s_140383890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383890_32) == 80, "");

struct s_140383890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383890_33) == 8, "");

// 0x140383890 sub_140383890 (189 bytes)
// likely: the result (heuristic)
void *sub_140383890(struct s_140383890_0 *a1, void *a2, int32_t a3)
{
    void *v1, *v3;
    int32_t v2, v4;
    struct s_140383890_32 *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x160_64;
    v2 = *(uint32_u *)(v1 + (int64_t)a3 * 120 + 12);
    if (v2 <= -1) {
        v3 = (void *)a1->f0x150_64;
        v4 = *(uint32_u *)(v3 + (int64_t)~v2 * 56 + 8);
        if (v4 > -1) {
            *(uint64_u *)a2 = *(uint64_u *)(v1 + (int64_t)v4 * 120 - 120);
            return a2;
        }
        *(uint64_u *)a2 = *(uint64_u *)(v3 + (int64_t)~v4 * 56);
        return a2;
    }
    if (v2 == 0) {
        *(uint64_u *)a2 = 20;
        return a2;
    }
    v5 = (struct s_140383890_32 *)a1->f0x60_64;
    if (v5->f0x38_32 == -1) {
        *(uint64_u *)a2 = *(uint64_u *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        return a2;
    }
    *(uint64_u *)a2 = v5->f0x48_64;
    return a2;
}
