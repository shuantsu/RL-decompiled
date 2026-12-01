/* sub_1415a1380 @ 0x1415a1380
 * 206 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a1394 (indirect)
 *   0x1415a13bc (indirect)
 *   0x1415a13d3 sub_1413bcfd0
 *   0x1415a13e1 (indirect)
 *   0x1415a1414 (indirect)
 *   0x1415a1422 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a1380(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a1380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415a1380_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1380_0) == 104, "");

struct s_1415a1380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1380_32) == 280, "");

struct s_1415a1380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1415a1380_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1380_33) == 64, "");

struct s_1415a1380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415a1380_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1380_34) == 32, "");

struct s_1415a1380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bcfd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1380_35) == 72, "");

struct s_1413bcfd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415a1380 sub_1415a1380 (206 bytes)
// likely: that there is no result (heuristic)
void sub_1415a1380(struct s_1415a1380_0 *a1)
{
    struct s_1415a1380_32 *v1;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v6, v8;
    uint32_t v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415a1380_32 *)a1->f0x60_64;
    v2 = (void *)v1->f0x110_64;
    if ((uint32_t)VCALL(v2, 4)(v2) /* likely */ != 2) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    shadow_0 = 0;
    v4 = sub_1413bcfd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VTCALL(v3, 67)(v1) /* likely */ + 56) + 24) + 64), &shadow_0);
    v5 = VCALL(v1, 108)(v1) /* likely */;
    v6 = shadow_0;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)(v4 + 16);
    v8 = 0;
    do {
        v9 = *(uint32_u *)v7;
        if ((uint32_t)v5 < v9) goto continue_b7;
        if ((uint32_t)v5 < *(uint32_u *)(v7 + 4) + v9 && v8 != 0) {
            VCALL(v1, 111)(v1, *(uint32_u *)(v7 - 56), v6) /* likely */;
            VCALL(v1, 115)(v1, 0) /* likely */;
            v6 = shadow_0;
        }
    continue_b7:
        v8 = v8 + 1;
        v7 = v7 + 56;
    } while (v8 < v6);
    return;
}
