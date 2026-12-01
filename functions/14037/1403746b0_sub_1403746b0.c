/* sub_1403746b0 @ 0x1403746b0
 * 271 bytes, 19 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403746e6 sub_1403a6150
 *   0x1403746f2 sub_140370630
 *   0x140374799 sub_1403a6150
 *   0x1403747a5 sub_1403740d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i32@rax sub_1403746b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403746b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403746b0_1) == 60, "");

struct s_1403746b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403746b0_0) == 108, "");

struct s_1403746b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403746b0_32) == 8, "");

struct s_1403746b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403746b0_33) == 8, "");

// 0x1403746b0 sub_1403746b0 (271 bytes)
// likely: the result (heuristic)
int32_t sub_1403746b0(struct s_1403746b0_0 *a1, struct s_1403746b0_1 *a2)
{
    struct s_1403746b0_32 *v1;
    void *v2, *v6;
    uint64_t v3, v9, v10;
    bool v4;
    int32_t v5, v7;
    int64_t v8;
    struct s_1403746b0_33 *v11;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2->f0x38_32 == -1) {
        v1 = (struct s_1403746b0_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    v2 = (void *)a1 + 112;
    v3 = sub_140370630(v2, v1->f0x0_64);
    v4 = v3 == 0;
    if (v4) {
        v5 = a1->f0x68_32;
        if (v5 < 1) {
            return 1;
        }
        v6 = (void *)(a1->f0x60_64 + 8);
        v7 = 0;
        v8 = 0;
        while (*(uint64_u *)v6 != (uint64_t)a2) {
            v8 = v8 + 1;
            if (v8 >= v5) {
                return 1;
            }
            v6 = v6 + 88;
            v7 = v7 + 1;
        }
    } else {
        v7 = *(uint32_u *)v3;
    }
    if (v7 == -1) {
        return 1;
    }
    v9 = (int64_t)v7 * 88;
    v10 = a1->f0x60_64 + v9;
    if (*(uint32_u *)(v10 + 44) == 0) {
        return 0;
    }
    *(uint64_u *)(v10 + 8) = 0;
    *(uint32_u *)(a1->f0x60_64 + v9 + 44) = 0;
    if (v4) {
        return 1;
    }
    if (a2->f0x38_32 == -1) {
        v11 = (struct s_1403746b0_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v11 = (void *)a2 + 72;
    }
    sub_1403740d0(v2, v11->f0x0_64);
    return 1;
}
