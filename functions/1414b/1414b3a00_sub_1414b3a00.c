/* sub_1414b3a00 @ 0x1414b3a00
 * registered (likely) as "toString" in the table at 0x142017420 (8 entries)
 * 374 bytes, 25 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b3a19 (indirect)
 *   0x1414b3a40 sub_1414e77a0
 *   0x1414b3a5b (indirect)
 *   0x1414b3a74 (indirect)
 *   0x1414b3aa4 sub_1413caf30
 *   0x1414b3ad3 sub_1413cda30
 *   0x1414b3b05 sub_1414e77a0
 *   0x1414b3b1c sub_1414e77a0
 *   0x1414b3b50 sub_1414e77a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414b3a00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b3a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b3a00_34 * */
    uint64_t f0x10_64; /* struct s_1414b3a00_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b3a00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3a00_0) == 56, "");

struct s_1414b3a00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b3a00_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3a00_32) == 32, "");

struct s_1414b3a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414b3a00_41 * */
    uint64_t f0xe8_64; /* struct s_1414b3a00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3a00_33) == 240, "");

struct s_1414b3a00_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414b3a00_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3a00_34) == 16, "");

struct s_1414b3a00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414b3a00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3a00_35) == 48, "");

struct s_1414b3a00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414b3a00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3a00_36) == 32, "");

struct s_1414b3a00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[976];
    uint64_t f0x3d0_64; /* struct s_1414b3a00_38 * */
    uint8_t _pad_0x3d8[8];
    uint64_t f0x3e0_64; /* struct s_1414b3a00_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3a00_37) == 1000, "");

struct s_1414b3a00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3a00_38) == 28, "");

struct s_1414b3a00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1414b3a00_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3a00_39) == 120, "");

struct s_1414b3a00_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3a00_40) == 4, "");

struct s_1414b3a00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414b3a00_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3a00_41) == 40, "");

struct s_1414b3a00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3a00_42) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

// 0x1414b3a00 sub_1414b3a00 (374 bytes)
// likely: that there is no result (heuristic)
void sub_1414b3a00(struct s_1414b3a00_0 *a1)
{
    struct s_1414b3a00_32 *v1, *v2, *v3;
    struct s_1414b3a00_39 *v4;
    struct s_1414b3a00_40 *v5;
    struct s_1414b3a00_33 *v6;
    uint64_t v7;
    struct s_1414b3a00_34 *v8, *v10;
    struct s_1414b3a00_38 *v9, *v12;
    struct s_1414b3a00_37 *v11, *v13;
    uint8_t local_28;
    uint64_t local_20;

    v1 = (struct s_1414b3a00_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 23) {
        v2 = (struct s_1414b3a00_32 *)a1->f0x10_64;
        if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 <= 3) {
            v3 = (struct s_1414b3a00_32 *)a1->f0x10_64;
            if ((uint32_t)VCALL(v3, 2)(v3) /* likely */ - 2 > 3) {
                v4 = NULL;
            } else {
                v4 = (struct s_1414b3a00_39 *)v3->f0x18_64;
            }
            local_28 = 7;
            if (v4 != NULL) {
                v5 = (struct s_1414b3a00_40 *)v4->f0x70_64;
                if (v5 == NULL) {
                    v5 = (struct s_1414b3a00_40 *)sub_1413caf30(v4);
                }
                local_20 = (uint64_t)v5;
                if (v5 != NULL) {
                    v5->f0x0_32 = v5->f0x0_32 + 1;
                }
            } else {
                local_20 = 0;
                v5 = NULL;
            }
            v6 = (struct s_1414b3a00_33 *)a1->f0x30_64;
            if (v5 == NULL) {
                v7 = *(uint64_u *)(*(uint64_u *)(v6->f0xe8_64 + 40) + 24) + 312;
            } else if (sub_1413cda30(v5, *(uint64_u *)(*(uint64_u *)(v6->f0xe0_64 + 32) + 16)) == 0) {
                v7 = *(uint64_u *)(*(uint64_u *)(v6->f0xe8_64 + 40) + 24) + 312;
            } else {
                v7 = (uint64_t)v5 + 24;
            }
            v8 = (struct s_1414b3a00_34 *)a1->f0x8_64;
            if (v8->f0x0_8 >= 5) {
                sub_1414e77a0(v8);
            }
            v8->f0x0_8 = 5;
            v9 = *(ptr_u *)v7;
            v8->f0x8_64 = (uint64_t)v9;
            v9->f0x18_32 = v9->f0x18_32 + 1;
            sub_1414e77a0(&local_28);
            return;
        }
        v10 = (struct s_1414b3a00_34 *)a1->f0x8_64;
        v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24);
        if (v10->f0x0_8 >= 5) {
            sub_1414e77a0(v10);
        }
        v10->f0x0_8 = 5;
        v12 = (struct s_1414b3a00_38 *)v11->f0x3e0_64;
    } else {
        v10 = (struct s_1414b3a00_34 *)a1->f0x8_64;
        v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24);
        if (v10->f0x0_8 >= 5) {
            sub_1414e77a0(v10);
        }
        v10->f0x0_8 = 5;
        v12 = (struct s_1414b3a00_38 *)v13->f0x3d0_64;
    }
    v10->f0x8_64 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    return;
}
