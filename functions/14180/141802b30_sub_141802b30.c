/* sub_141802b30 @ 0x141802b30
 * 364 bytes, 25 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141802c27 sub_141865d50
 *   0x141802c38 sub_141865d50
 *   0x141802c87 sub_1418054e0
 * tail calls:
 *   sub_141805090
 *   sub_141805260
 *   sub_141806200
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141802b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141802b30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_141802b30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802b30_1) == 88, "");

struct s_141802b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[140];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802b30_0) == 280, "");

struct s_141802b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802b30_32) == 384, "");

struct s_141802b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[120];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802b30_33) == 137, "");

struct s_141802b30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[120];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802b30_34) == 137, "");

// 0x141802b30 sub_141802b30 (364 bytes)
// likely: that there is no result (heuristic)
void sub_141802b30(struct s_141802b30_0 *a1, struct s_141802b30_1 *a2, struct s_141802b30_1 *a3)
{
    bool v1;
    struct s_141802b30_1 *v2, *v3;
    uint32_t v4;
    void *v5, *v6, *v7, *v9, *v11;
    struct s_141802b30_33 *v8;
    struct s_141802b30_34 *v10;
    struct s_141802b30_32 *v12;

    v1 = (int32_t)a2->f0xc_32 <= (int32_t)a3->f0xc_32;
    v2 = v1 ? a3 : a2;
    v3 = v1 ? a2 : a3;
    v4 = v2->f0xc_32;
    if (v4 == 0) {
        v5 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 8);
        v6 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 - 8);
        v7 = v5 + 72;
        v8 = *(ptr_u *)v7;
        v9 = v6 + 72;
        if ((uint64_t)v8 == *(uint64_u *)v9) {
            return;
        }
        if (a1->f0x80_32 != 0) {
            if (v8->f0xc_32 == 0) {
                sub_141865d50(v8, 1);
            }
            v10 = *(ptr_u *)v9;
            if (v10->f0xc_32 == 0) {
                sub_141865d50(v10, 1);
            }
        }
        if (a1->f0x110_64 != 0) {
            if ((*(uint8_t *)(*(uint64_u *)v7 + 136) & 0x40) == 0) {
                if ((*(uint8_t *)(*(uint64_u *)v9 + 136) & 0x40) == 0) {
                    sub_1418054e0(a1, v5, v6);
                    return;
                }
            }
            sub_141806200(a1, v5, v6); return;
        }
        sub_1418054e0(a1, v5, v6);
    } else {
        if (v4 == 2) {
            sub_141805260(a1, v2, v3); return;
        }
        if (v4 != 3 || v3->f0xc_32 != 0) {
            return;
        }
        v11 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 - 8);
        if (*(uint64_u *)(v11 + 72) == v2->f0x40_64) {
            return;
        }
        v12 = (struct s_141802b30_32 *)v2->f0x50_64;
        if (v12 == v11) {
            return;
        }
        if (v12->f0x178_64 != 0 || *(uint64_u *)(v11 + 376) != 0) {
            if (((*(uint32_u *)(v11 + 408) - 4) & 0xfffffffd) != 0) {
                sub_141805090(a1, v2, v11); return;
            }
        }
    }
    return;
}
