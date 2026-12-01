/* sub_141642130 @ 0x141642130
 * 262 bytes, 20 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141642216 (indirect)
 *   0x141642226 sub_14160ee10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141642130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141642130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642130_1) == 36, "");

struct s_141642130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_141642130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642130_0) == 144, "");

struct s_141642130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642130_32) == 16, "");

struct s_141642130_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642130_33) == 24, "");

struct s_141642130_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642130_34) == 16, "");

// 0x141642130 sub_141642130 (262 bytes)
// likely: that there is no result (heuristic)
void sub_141642130(struct s_141642130_0 *a1, struct s_141642130_1 *a2)
{
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v11;
    struct s_141642130_32 *v2;
    uint64_t v3, v4, v9;
    int64_t v5, v8;
    void *v6, *v12;
    struct s_141642130_33 *v7;
    struct s_141642130_34 *v10;
    uint8_t local_28[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x20_32;
    if (((uint8_t)(v1 >> 26) & 1) == 0) {
        return;
    }
    shadow_0 = rdi;
    a2->f0x20_32 = v1 & 0xfbffffff;
    v2 = (struct s_141642130_32 *)a1->f0x88_64;
    shadow_1 = (uint64_t)a2;
    if (v2 == NULL) {
        return;
    }
    v3 = 8;
    v4 = 5381;
    do {
        v4 = *(uint8_t *)(local_28 + v3 + 55) + v4 * 0x1003f;
        v3 = v3 - 1;
    } while (v3 != 0);
    v5 = v2->f0x8_64 & v4;
    v6 = (void *)v2 + 16;
    v7 = v6 + (v5 << 5);
    if (v7->f0x0_64 == -2 || v7->f0x8_64 != (uint64_t)v5) {
        return;
    }
    v8 = v5;
    for (; v7->f0x8_64 != (uint64_t)v5 || v7->f0x10_64 != (uint64_t)a2; v7 = (uint64_t)v6 + (v8 << 5)) {
        v8 = v7->f0x0_64;
        if (v8 == -1) {
            return;
        }
    }
    if (v8 < 0) {
        return;
    }
    v9 = ((v8 + 1) << 5) + (uint64_t)v2;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)(v9 + 8);
    if (v10 != NULL) {
        v10->f0x8_64 = 0;
        v11 = v10->f0x0_32;
        v10->f0x0_32 = v11 - 1;
        if (v11 == 1) {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v10, v5, v2) /* likely */;
        }
        shadow_1 = (uint64_t)a2;
        sub_14160ee10((void *)a1 + 136, &shadow_1);
    }
    return;
}
