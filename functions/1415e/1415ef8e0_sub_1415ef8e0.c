/* sub_1415ef8e0 @ 0x1415ef8e0
 * 199 bytes, 14 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ef971 sub_1413c4ca0
 *   0x1415ef986 sub_1413c5580
 *   0x1415ef997 sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x1420216f4 "none"
 *   0x142021754 "center"
 * interface:
 *   signature: void sub_1415ef8e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ef8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ef8e0_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415ef8e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef8e0_0) == 104, "");

struct s_1415ef8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415ef8e0_34 * */
    uint8_t _pad_0xe8[20];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef8e0_32) == 253, "");

struct s_1415ef8e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415ef8e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef8e0_33) == 136, "");

struct s_1415ef8e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint8_t f0x148_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef8e0_34) == 329, "");

struct s_1415ef8e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415ef8e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef8e0_35) == 24, "");

struct s_1415ef8e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef8e0_36) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ef8e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef8e0_37) == 28, "");

// 0x1415ef8e0 sub_1415ef8e0 (199 bytes)
// likely: that there is no result (heuristic)
void sub_1415ef8e0(struct s_1415ef8e0_0 *a1, void *a2)
{
    struct s_1415ef8e0_32 *v1;
    uint32_t v2, v8, v9;
    struct s_1415ef8e0_33 *v3;
    uint64_t v4, v5;
    struct s_1415ef8e0_37 *v6, *v7;

    v1 = (struct s_1415ef8e0_32 *)a1->f0x60_64;
    if ((v1->f0xfc_8 & 1) != 0) {
        v2 = (uint32_t)*(uint8_t *)(v1->f0xe0_64 + 328) & 3;
        if (v2 == 0) {
            v3 = (struct s_1415ef8e0_33 *)a1->f0x28_64;
            v4 = (uint64_t)"left";
            v5 = 4;
        } else if (v2 == 1) {
            v3 = (struct s_1415ef8e0_33 *)a1->f0x28_64;
            v4 = (uint64_t)"right";
            v5 = 5;
        } else {
            if (v2 != 2) {
                return;
            }
            v3 = (struct s_1415ef8e0_33 *)a1->f0x28_64;
            v4 = (uint64_t)"center";
            v5 = v2 + 4;
        }
    } else {
        v3 = (struct s_1415ef8e0_33 *)a1->f0x28_64;
        v4 = (uint64_t)"none";
        v5 = 4;
    }
    v6 = (struct s_1415ef8e0_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v3->f0x80_64 + 16) + 504), v4, v5, 0);
    v6->f0x18_32 = v6->f0x18_32 + 2;
    v7 = *(ptr_u *)a2;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    *(ptr_u *)a2 = v6;
    v9 = v6->f0x18_32;
    v6->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return;
    }
    sub_1413c5580(v6);
    return;
}
