/* sub_1415f7960 @ 0x1415f7960
 * 178 bytes, 12 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f798c strcmp (import)
 * tail calls:
 *   sub_14138f690
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204a6b0 "touchPoint"
 *   0x14204a6c0 "gesture"
 *   0x14204a6c8 "mixed"
 * interface:
 *   signature: void sub_1415f7960(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f7960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f7960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7960_0) == 48, "");

struct s_1415f7960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f7960_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7960_32) == 136, "");

struct s_1415f7960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415f7960_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7960_33) == 736, "");

struct s_1415f7960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14138f690_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7960_34) == 24, "");

struct s_14138f690_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f7960 sub_1415f7960 (178 bytes)
// likely: that there is no result (heuristic)
void sub_1415f7960(struct s_1415f7960_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415f7960_33 *v1;
    void *v2;
    uint64_t v3, v4, v5, v7;
    uint8_t v6, v8;
    bool v9;
    uint32_t v10;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = *(ptr_u *)*(uint64_u *)a3;
    v3 = strcmp(v2, "touchPoint") /* likely */;
    if ((uint32_t)v3 != 0) {
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(v2 + v4) != *(uint8_t *)("gesture" + v4)) break;
            if (v4 == 7) {
                sub_14138f690(*(uint64_u *)(v1->f0x2d8_64 + 16), (uint32_t)(v4 - 5)); return;
            }
            v4 = v4 + 1;
        }
        v5 = 0;
        for (;;) {
            v6 = *(uint8_t *)(v2 + v5);
            v7 = v5 + (uint64_t)"mixed";
            v8 = *(uint8_t *)v7;
            if (v6 != v8) {
                v9 = v6 == v8;
                break;
            }
            if (v5 == 5) {
                v9 = v6 == *(uint8_t *)v7;
                break;
            }
            v5 = v5 + 1;
        }
        v10 = v9 ? (uint32_t)3 : 0;
    } else {
        v10 = v3 + 1;
    }
    sub_14138f690(*(uint64_u *)(v1->f0x2d8_64 + 16), v10); return;
}
