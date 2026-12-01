/* sub_1403745c0 @ 0x1403745c0
 * 236 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140374688 sub_1403a6150
 *   0x140374693 sub_1403740d0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: void sub_1403745c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403745c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403745c0_0) == 108, "");

struct s_1403745c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403745c0_1) == 16, "");

struct s_1403745c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403745c0_32) == 8, "");

struct s_1403745c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403745c0_33) == 60, "");

struct s_1403745c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403745c0_34) == 8, "");

// 0x1403745c0 sub_1403745c0 (236 bytes)
// likely: that there is no result (heuristic)
void sub_1403745c0(struct s_1403745c0_0 *a1, struct s_1403745c0_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    void *v4;
    struct s_1403745c0_32 *v6;
    int32_t v7, v11;
    struct s_1403745c0_33 *v8;
    uint64_t v9;
    struct s_1403745c0_34 *v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x68_32 < 1) {
        return;
    }
    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    v3 = a2->f0xc_32;
    v4 = (void *)a1->f0x60_64;
    v5 = a2->f0x0_32;
    v6 = v4 + 24;
    v7 = 0;
    do {
        if (((v5 ^ *(uint32_u *)((void *)v6 - 8)) | (v3 ^ v6->f0x4_32) | (v1 ^ *(uint32_u *)((void *)v6 - 4)) | (v2 ^ v6->f0x0_32)) != 0) goto continue_140374626;
        v8 = *(ptr_u *)((void *)v6 - 16);
        if (v8 == NULL) goto continue_140374626;
        v9 = (int64_t)v7 * 88;
        *(uint64_u *)(v4 + v9 + 8) = 0;
        *(uint32_u *)(v9 + a1->f0x60_64 + 44) = 0;
        if (v8->f0x38_32 == -1) {
            v10 = (struct s_1403745c0_34 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v10 = (void *)v8 + 72;
        }
        sub_1403740d0((void *)a1 + 112, v10->f0x0_64);
        return;
    continue_140374626:
        v11 = v7 + 1;
        v6 = (void *)v6 + 88;
        v7 = v11;
    } while (v7 < (int32_t)a1->f0x68_32);
    return;
}
