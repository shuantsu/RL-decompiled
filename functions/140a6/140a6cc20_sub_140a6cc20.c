/* sub_140a6cc20 @ 0x140a6cc20
 * 129 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6cc78 sub_1403a6150
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_140a6cc20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6cc20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140a6cc20_1 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6cc20_0) == 40, "");

struct s_140a6cc20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_140a6cc20_32 * */
    uint8_t _pad_0x98[72];
    uint64_t f0xe0_64; /* struct s_140a6cc20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6cc20_1) == 232, "");

struct s_140a6cc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6cc20_32) == 60, "");

struct s_140a6cc20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6cc20_33) == 8, "");

// 0x140a6cc20 sub_140a6cc20 (129 bytes)
// likely: the result (heuristic)
struct s_140a6cc20_0 *sub_140a6cc20(struct s_140a6cc20_0 *a1, struct s_140a6cc20_1 *a2, void *a3)
{
    struct s_140a6cc20_32 *v1;
    struct s_140a6cc20_33 *v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = 0xffffffffffffffff;
    v1 = (struct s_140a6cc20_32 *)a2->f0x90_64;
    if (v1 == NULL) {
        if (a2->f0x38_32 == -1) {
            v2 = (struct s_140a6cc20_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v2 = (void *)a2 + 72;
        }
    } else if (v1->f0x38_32 == -1) {
        v2 = (struct s_140a6cc20_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    a1->f0x18_64 = v2->f0x0_64;
    a1->f0x20_64 = 0;
    a2->f0xe0_64 = (uint64_t)a1;
    return a1;
}
