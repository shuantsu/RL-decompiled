/* sub_1415a1940 @ 0x1415a1940
 * 231 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a1985 (indirect)
 *   0x1415a19a9 sub_141650980
 *   0x1415a19d2 (indirect)
 *   0x1415a19f4 sub_141613380
 *   0x1415a19ff sub_14165b0c0
 *   0x1415a1a0f sub_1413c5580
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030c40 "The method instance::DisplayObjectContainer::removeChildren(..."
 * interface:
 *   signature: void sub_1415a1940(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a1940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a1940_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415a1940_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1940_0) == 104, "");

struct s_1415a1940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[114];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1940_32) == 228, "");

struct s_141650980_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a1940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a1940_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1940_33) == 136, "");

struct s_1415a1940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1940_34) == 40, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a1940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1940_35) == 28, "");

// 0x1415a1940 sub_1415a1940 (231 bytes)
// likely: that there is no result (heuristic)
void sub_1415a1940(struct s_1415a1940_0 *a1, uint64_t a2, int32_t a3, int32_t a4)
{
    struct s_1415a1940_32 *v1;
    int32_t v2, v6, v7;
    void *v3, *v8;
    uint64_t v4;
    struct s_141650980_0 *v5;
    struct s_1415a1940_34 *v9;
    struct s_1415a1940_35 *v10;
    uint32_t v11;
    uint8_t local_28[8];
    uint64_t local_20;

    v1 = (struct s_1415a1940_32 *)a1->f0x60_64;
    v2 = v1->f0xe0_32;
    if (a3 >= 0 && a3 < v2) {
        if (a4 >= 0) {
            v3 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
            v4 = VCALL(v3, 5)(v3, v1) /* likely */;
            if (v4 == 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_141650980_0 *)(v4 - 72);
            }
            v6 = a3;
            while (v6 < a4) {
                if (v6 >= v2) break;
                sub_141650980(v5, (uint32_t)a3);
                v7 = v6 + 1;
                v6 = v7;
            }
            v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32);
            VCALL(v8, 1)(v8, 2, "The method instance::DisplayObjectContainer::removeChildren() is not implemented\n") /* likely */;
            return;
        }
    }
    v9 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0c0(v9, sub_141613380(local_28, 2006, v9));
    v10 = (struct s_1415a1940_35 *)local_20;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 != 1) {
        return;
    }
    sub_1413c5580(v10);
    return;
}
