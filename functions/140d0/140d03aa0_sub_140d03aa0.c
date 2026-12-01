/* sub_140d03aa0 @ 0x140d03aa0
 * 347 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d03b21 __chkstk
 *   0x140d03b81 sub_14038e7a0
 *   0x140d03baa sub_14138f9e0
 *   0x140d03bd1 sub_14038f780
 *   0x140d03be6 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: i32@rax sub_140d03aa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d03aa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d03aa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03aa0_1) == 12, "");

struct s_140d03aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d03aa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03aa0_0) == 104, "");

struct s_140d03aa0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03aa0_3) == 12, "");

struct s_140d03aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14138f9e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03aa0_32) == 72, "");

struct s_14138f9e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d03aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03aa0_33) == 136, "");

// 0x140d03aa0 sub_140d03aa0 (347 bytes)
// likely: the result (heuristic)
int32_t sub_140d03aa0(struct s_140d03aa0_0 *a1, struct s_140d03aa0_1 *a2, uint32_t a3, struct s_140d03aa0_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    int32_t v1, v10, v13, v14;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v11, v12;
    uint32_t v7;
    struct s_14138f9e0_0 *v15;
    void *v16, *v19;
    struct s_140d03aa0_33 *v17;
    uint8_t v18;
    uint8_t local_118[64];
    uint8_t local_d8[128];
    uint64_t local_58;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r14;
    local_30 = r15;
    if (*(uint64_u *)&g_14250b8e8 == 0) {
        return 0;
    }
    if (a1->f0x60_64 == 0) {
        return 0;
    }
    v1 = a4->f0x8_32;
    v2 = (int64_t)v1 * 48;
    if (v2 != 0) {
        v3 = (v2 + 7) & 0xfffffffffffffff8;
        v4 = v3 + 15;
        if (v4 <= v3) {
            v4 = 0xffffffffffffff0;
        }
        __chkstk();
        v5 = (uint64_t)local_118 - (v4 & 0xfffffffffffffff0);
        v6 = v5 + 64;
    } else {
        v6 = 0;
        v5 = (uint64_t)local_118;
    }
    if (v1 < 1) {
        v7 = v1;
    } else {
        v8 = 0;
        v9 = v6;
        v10 = 0;
        do {
            v11 = a4->f0x0_64 + v8;
            if (*(uint32_u *)(v11 + 8) == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = *(uint64_u *)v11;
            }
            *(uint64_u *)v9 = v12;
            v13 = v10 + 1;
            v14 = a4->f0x8_32;
            v8 = v8 + 16;
            v9 = v9 + 8;
            v10 = v13;
        } while (v10 < v14);
        v7 = v14;
    }
    v15 = *(ptr_u *)(a1->f0x60_64 + 64);
    if (a2->f0x8_32 == 0) {
        v16 = (void *)&g_141a682c0;
    } else {
        v16 = (void *)a2->f0x0_64;
    }
    v17 = (struct s_140d03aa0_33 *)sub_14038e7a0(local_d8, v16);
    *(uint32_u *)(v5 + 48) = 1;
    *(uint32_u *)(v5 + 40) = v7;
    *(uint64_u *)(v5 + 32) = v6;
    v18 = (uint8_t)sub_14138f9e0(v15, 4, v17->f0x80_64, a3) /* likely */;
    v19 = (void *)local_58;
    if (v19 != NULL) {
        *(uint8_t *)v19 = 0;
        if (local_58 != (uint64_t)local_d8) {
            sub_14038f780();
        }
    }
    return (uint32_t)v18;
}
