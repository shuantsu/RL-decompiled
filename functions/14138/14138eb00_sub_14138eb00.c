/* sub_14138eb00 @ 0x14138eb00
 * 242 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138ebb9 sub_1413c5580
 *   0x14138ebd8 sub_1413824d0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14138eb00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138eb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138eb00_32) == 32, "");

struct s_14138eb00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14138eb00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138eb00_33) == 16, "");

struct s_14138eb00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138eb00_34) == 32, "");

struct s_14138eb00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138eb00_35) == 32, "");

struct s_14138eb00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138eb00_36) == 28, "");

// 0x14138eb00 sub_14138eb00 (242 bytes)
// likely: that there is no result (heuristic)
void sub_14138eb00(void *a1, void *a2, void *a3)
{
    struct s_14138eb00_32 *v1;
    void *v2, *v9;
    uint64_t v3, v4;
    int64_t v5, v7;
    struct s_14138eb00_33 *v6;
    struct s_14138eb00_35 *v8;
    struct s_14138eb00_36 *v10;
    uint32_t v11;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)a2;
    v2 = *(ptr_u *)a1;
    local_18 = (uint64_t)a2;
    local_10 = (uint64_t)a3;
    v3 = v1->f0x1c_32;
    if (v2 == NULL) {
        sub_1413824d0(a1, a1, &local_18, v3);
        return;
    }
    v4 = *(uint64_u *)(v2 + 8);
    v5 = v4 & v3;
    v6 = v2 + ((v5 + ((v5 + 1) << 1)) << 3);
    if (v6->f0x0_64 == -2 || (*(uint32_u *)(v6->f0x8_64 + 28) & v4) != (uint64_t)v5) {
        sub_1413824d0(a1, a1, &local_18, v3);
        return;
    }
    v7 = v5;
    for (;;) {
        v8 = (struct s_14138eb00_35 *)v6->f0x8_64;
        if ((v8->f0x1c_32 & v4) == (uint64_t)v5 && (void *)v8 == v1) break;
        v7 = v6->f0x0_64;
        if (v7 == -1) {
            sub_1413824d0(a1, a1, &local_18, v3);
            return;
        }
        v6 = v2 + ((v7 + ((v7 + 1) << 1)) << 3);
    }
    if (v7 >= 0) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
        v9 = v2 + (v7 + 1) * 24;
        v10 = *(ptr_u *)v9;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
        *(ptr_u *)v9 = v1;
        *(uint64_u *)(v9 + 8) = *(uint64_u *)a3;
        return;
    }
    sub_1413824d0(a1, a1, &local_18, v3);
    return;
}
