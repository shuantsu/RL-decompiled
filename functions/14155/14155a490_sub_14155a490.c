/* sub_14155a490 @ 0x14155a490
 * 240 bytes, 16 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155a4a1 (indirect)
 *   0x14155a4dc sub_141640f40
 *   0x14155a4f6 sub_141646ff0
 *   0x14155a506 sub_1413c5580
 *   0x14155a51e (indirect)
 *   0x14155a542 (indirect)
 *   0x14155a551 (indirect)
 *   0x14155a56e sub_141543270
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155a490(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155a490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14155a490_32 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_14155a490_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a490_0) == 80, "");

struct s_14155a490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155a490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a490_32) == 136, "");

struct s_14155a490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155a490_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a490_33) == 24, "");

struct s_14155a490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14155a490_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a490_34) == 512, "");

struct s_14155a490_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a490_35) == 92, "");

struct s_14155a490_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a490_36) == 28, "");

struct s_14155a490_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a490_37) == 36, "");

// 0x14155a490 sub_14155a490 (240 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_14155a490(struct s_14155a490_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4;
    struct s_14155a490_33 *v2;
    struct s_14155a490_35 *v3;
    struct s_14155a490_36 *v5;
    uint32_t v6, v12;
    struct s_14155a490_37 *v7;
    void *v8, *v11;
    struct s_14155a490_0 *v9, *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = VCALL(a1, 26)(a1) /* likely */;
    if ((uint32_t)(v1 - 2) < 3) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    v3 = *(ptr_u *)(v2->f0x10_64 + 504);
    shadow_0 = (uint64_t)v3 + 64;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    v4 = sub_141640f40();
    sub_141646ff0(v2, &shadow_3, 0, &shadow_0, v4);
    v5 = (struct s_14155a490_36 *)shadow_0;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = (struct s_14155a490_37 *)shadow_3;
    VCALL(v7, 3)(v7, 1, a3) /* likely */;
    if ((uint32_t)v1 != 5) {
        if ((uint32_t)v1 == 1) {
            v8 = (void *)a1->f0x0_64;
            v9 = a1;
            ((fn_t)*(uint64_u *)(v8 + 168))(v9, v7) /* likely */;
        }
        VCALL(a1, 32)(a1, v7) /* likely */;
    } else {
        v10 = (struct s_14155a490_0 *)a1->f0x48_64;
        if (v10 != NULL) {
            v11 = (void *)v10->f0x0_64;
            ((fn_t)*(uint64_u *)(v11 + 168))(v10, v7) /* likely */;
            VCALL(a1, 32)(a1, v7) /* likely */;
        }
    }
    if (((uint8_t)(uint64_t)v7 & 1) == 0) {
        v12 = v7->f0x20_32;
        if ((v12 & 0x3fffff) != 0) {
            v7->f0x20_32 = v12 - 1;
            sub_141543270(v7);
        }
    }
    return;
}
