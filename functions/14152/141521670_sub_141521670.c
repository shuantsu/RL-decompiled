/* sub_141521670 @ 0x141521670
 * 257 bytes, 14 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152172b sub_1413c5580
 *   0x14152173b sub_1414d8df0
 *   0x141521757 sub_1414cb5e0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141521670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141521670_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521670_2) == 2, "");

struct s_141521670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521670_32) == 32, "");

struct s_141521670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521670_33) == 16, "");

struct s_141521670_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141521670_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521670_34) == 16, "");

struct s_141521670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521670_35) == 32, "");

struct s_141521670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521670_36) == 32, "");

struct s_141521670_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521670_37) == 28, "");

// 0x141521670 sub_141521670 (257 bytes)
// likely: that there is no result (heuristic)
void sub_141521670(void *a1, void *a2, struct s_141521670_2 *a3)
{
    struct s_141521670_32 *v1;
    struct s_141521670_33 *v2;
    uint64_t v3, v4, v10;
    void *v5, *v11;
    int64_t v6, v8;
    struct s_141521670_34 *v7;
    struct s_141521670_36 *v9;
    struct s_141521670_37 *v12;
    uint32_t v13;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)a2;
    v2 = *(ptr_u *)a1;
    local_18 = (uint64_t)a2;
    local_10 = (uint64_t)a3;
    v3 = v1->f0x1c_32;
    if (v2 == NULL) {
        sub_1414cb5e0(a1, a1, &local_18, v3);
        return;
    }
    v4 = v2->f0x8_64;
    v5 = (void *)v2 + 16;
    v6 = v4 & v3;
    v7 = v5 + v6 * 48;
    if (v7->f0x0_64 == -2 || (*(uint32_u *)(v7->f0x8_64 + 28) & v4) != (uint64_t)v6) {
        sub_1414cb5e0(a1, a1, &local_18, v3);
        return;
    }
    v8 = v6;
    for (;;) {
        v9 = (struct s_141521670_36 *)v7->f0x8_64;
        if ((v9->f0x1c_32 & v4) == (uint64_t)v6 && (void *)v9 == v1) break;
        v8 = v7->f0x0_64;
        if (v8 == -1) {
            sub_1414cb5e0(a1, a1, &local_18, v3);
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
        sub_1414d8df0(v10 + 32, a3);
        *(uint8_t *)(v10 + 33) = a3->f0x1_8;
        return;
    }
    sub_1414cb5e0(a1, a1, &local_18, v3);
    return;
}
