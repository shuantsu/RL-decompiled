/* sub_141653be0 @ 0x141653be0
 * 250 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141653c9b sub_1413c5580
 *   0x141653cab sub_141622590
 *   0x141653cc0 sub_141611880
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141653be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141653be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653be0_32) == 32, "");

struct s_141653be0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653be0_33) == 16, "");

struct s_141653be0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141653be0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653be0_34) == 16, "");

struct s_141653be0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653be0_35) == 32, "");

struct s_141653be0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653be0_36) == 32, "");

struct s_141653be0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653be0_37) == 28, "");

// 0x141653be0 sub_141653be0 (250 bytes)
// likely: that there is no result (heuristic)
void sub_141653be0(void *a1, void *a2, void *a3)
{
    struct s_141653be0_32 *v1;
    struct s_141653be0_33 *v2;
    uint64_t v3, v4, v10;
    void *v5, *v11;
    int64_t v6, v8;
    struct s_141653be0_34 *v7;
    struct s_141653be0_36 *v9;
    struct s_141653be0_37 *v12;
    uint32_t v13;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)a2;
    v2 = *(ptr_u *)a1;
    local_18 = (uint64_t)a2;
    local_10 = (uint64_t)a3;
    v3 = v1->f0x1c_32;
    if (v2 == NULL) {
        sub_141611880(a1, a1, &local_18, v3);
        return;
    }
    v4 = v2->f0x8_64;
    v5 = (void *)v2 + 16;
    v6 = v4 & v3;
    v7 = v5 + v6 * 48;
    if (v7->f0x0_64 == -2 || (*(uint32_u *)(v7->f0x8_64 + 28) & v4) != (uint64_t)v6) {
        sub_141611880(a1, a1, &local_18, v3);
        return;
    }
    v8 = v6;
    for (;;) {
        v9 = (struct s_141653be0_36 *)v7->f0x8_64;
        if ((v9->f0x1c_32 & v4) == (uint64_t)v6 && (void *)v9 == v1) break;
        v8 = v7->f0x0_64;
        if (v8 == -1) {
            sub_141611880(a1, a1, &local_18, v3);
            return;
        }
        v7 = v5 + v8 * 48;
    }
    if (v8 >= 0) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
        v10 = v8 * 48 + (uint64_t)v2;
        v11 = (void *)(v10 + 24);
        v12 = *(ptr_u *)v11;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
        }
        *(ptr_u *)v11 = v1;
        sub_141622590(v10 + 32, a3);
        return;
    }
    sub_141611880(a1, a1, &local_18, v3);
    return;
}
