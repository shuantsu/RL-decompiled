/* sub_1415c6d60 @ 0x1415c6d60
 * 275 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c6d97 sub_1413c4ca0
 *   0x1415c6da8 sub_1413c5580
 *   0x1415c6e08 sub_1413c5580
 *   0x1415c6e1e sub_141625d40
 *   0x1415c6e40 (indirect)
 *   0x1415c6e4b sub_14154ed40
 *   0x1415c6e59 sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14203d110 "eulerAngles"
 * globals:
 *   0x142533cc0 g_142533cc0 read 8
 *   0x142533cc8 g_142533cc8 read 4
 * interface:
 *   signature: void sub_1415c6d60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c6d60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415c6d60_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c6d60_1) == 177, "");

struct s_1415c6d60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c6d60_2) == 24, "");

struct s_1415c6d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c6d60_32) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415c6d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c6d60_33) == 28, "");

struct s_1415c6d60_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c6d60_34) == 24, "");

struct s_1415c6d60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415c6d60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c6d60_35) == 16, "");

struct s_1415c6d60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c6d60_36) == 132, "");

struct s_1415c6d60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c6d60_37) == 28, "");

// 0x1415c6d60 sub_1415c6d60 (275 bytes)
// likely: that there is no result (heuristic)
void sub_1415c6d60(uint64_t a1, struct s_1415c6d60_1 *a2, struct s_1415c6d60_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_1415c6d60_33 *v2;
    uint32_t v3, v7, v8;
    struct s_1415c6d60_34 *v4;
    struct s_1415c6d60_36 *v5;
    struct s_1415c6d60_37 *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a3->f0x10_64;
    v2 = (struct s_1415c6d60_33 *)sub_1413c4ca0(*(uint64_u *)(a2->f0x10_64 + 504), "eulerAngles", 11, 0);
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 + 1;
    if (v3 == -1) {
        sub_1413c5580(v2);
    }
    local_28 = (uint64_t)a2;
    local_20 = a4;
    local_18 = 0;
    local_10 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    if (a5 != 0) {
        v4 = (struct s_1415c6d60_34 *)a6;
        if ((v4->f0x0_32 & 0x1f) - 12 > 3 || v4->f0x10_64 != 0) {
            sub_141625d40(v4, &a5, &local_10);
        } else {
            v5 = *(ptr_u *)(local_10 + 8);
            v5->f0x80_32 = v5->f0x80_32 + 1;
            v6 = (struct s_1415c6d60_37 *)local_10;
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (v7 == 1) {
                sub_1413c5580(v6);
            }
            local_10 = (uint64_t)v5 + 104;
        }
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142533cc0)(*(int32_u *)&g_142533cc8 + v1, &local_18, &local_10) /* likely */;
    }
    sub_14154ed40(&local_28);
    v8 = v2->f0x18_32;
    v2->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v2);
    }
    return;
}
