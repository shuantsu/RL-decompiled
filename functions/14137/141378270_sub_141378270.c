/* sub_141378270 @ 0x141378270
 * 265 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141378290 EnterCriticalSection (import)
 *   0x1413782c1 sub_141378e80
 *   0x14137834c (indirect)
 *   0x14137835c (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141378270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141378200_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141378270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141378270_33 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_141378270_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378270_1) == 40, "");

struct s_141378270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378270_32) == 120, "");

struct s_141378270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378270_33) == 16, "");

struct s_141378270_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141378270_35 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141378270_34 * */
    uint64_t f0x20_64; /* struct s_141378270_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378270_34) == 40, "");

struct s_141378270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378270_35) == 16, "");

// 0x141378270 sub_141378270 (265 bytes)
// likely: that there is no result (heuristic)
void sub_141378270(void *a1, struct s_141378270_1 *a2)
{
    uint64_t v1;
    struct s_141378270_34 *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    void *v9, *v10;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 112) + 16;
    EnterCriticalSection(v1) /* likely */;
    *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
    *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
    a2->f0x0_64 = 0xffffffffffffffff;
    a2->f0x8_64 = 0xffffffffffffffff;
    sub_141378e80(a2);
    v2 = (struct s_141378270_34 *)a2->f0x20_64;
    v3 = (struct s_141378270_34 *)v2->f0x20_64;
    if (v3 != NULL) {
        for (;;) {
            v4 = (struct s_141378270_34 *)v3->f0x20_64;
            if (v4 != NULL) {
                v3 = v4;
            } else {
                v2 = v3;
                break;
            }
        }
    }
    do {
        v2->f0x10_64 = 0;
        v2 = (struct s_141378270_34 *)v2->f0x18_64;
    } while (v2 != NULL);
    v5 = (struct s_141378270_34 *)a2->f0x20_64;
    if (v5->f0x8_64 != 0) {
        *(uint64_u *)(v5->f0x0_64 + 8) = v5->f0x8_64;
        *(uint64_u *)v5->f0x8_64 = v5->f0x0_64;
        v5->f0x0_64 = 0xffffffffffffffff;
        v5->f0x8_64 = 0xffffffffffffffff;
    }
    v6 = (struct s_141378270_34 *)a2->f0x20_64;
    v7 = (struct s_141378270_34 *)v6->f0x20_64;
    if (v7 != NULL) {
        v7->f0x18_64 = v6->f0x18_64;
    }
    v8 = (struct s_141378270_34 *)v6->f0x18_64;
    if (v8 != NULL) {
        v8->f0x20_64 = v6->f0x20_64;
    }
    v9 = *(ptr_u *)&g_14251f348;
    VCALL(v9, 12)(v9, v6) /* likely */;
    v10 = *(ptr_u *)&g_14251f348;
    VCALL(v10, 12)(v10, a2) /* likely */;
    LeaveCriticalSection(v1) /* likely */; return;
}
