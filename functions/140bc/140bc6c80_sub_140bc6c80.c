/* sub_140bc6c80 @ 0x140bc6c80
 * 201 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc6d01 sub_1402d7bd0
 *   0x140bc6d23 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140bc6c80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc6c80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6c80_1) == 104, "");

struct s_140bc6c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6c80_0) == 112, "");

struct s_140bc6c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6c80_32) == 104, "");

// 0x140bc6c80 sub_140bc6c80 (201 bytes)
// likely: the result (heuristic)
int32_t sub_140bc6c80(struct s_140bc6c80_0 *a1, struct s_140bc6c80_1 *a2)
{
    uint64_t v1, v8, v9;
    int32_t v2, v5, v6, v7;
    struct s_140bc6c80_32 *v3, *v4;

    v1 = a2->f0x60_64;
    v2 = 0;
    v3 = NULL;
    for (;;) {
        if (v2 < 0) break;
        if (v2 < (int32_t)a1->f0x68_32) goto continue_140bc6cab;
        if (v3 == NULL) break;
        return 0;
    continue_140bc6cab:
        v4 = *(ptr_u *)(a1->f0x60_64 + ((int64_t)v2 << 3));
        v3 = v1 == v4->f0x60_64 ? v4 : v3;
        if (v3 != NULL) {
            return 0;
        }
        v2 = v2 + 1;
    }
    v5 = a1->f0x6c_32;
    v6 = a1->f0x68_32;
    v7 = v6 + 1;
    a1->f0x68_32 = v7;
    if (v7 > v5) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v5, 8);
        a1->f0x6c_32 = v8;
        v9 = a1->f0x60_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x60_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x60_64 + ((int64_t)v6 << 3)) = a2;
    return 1;
}
