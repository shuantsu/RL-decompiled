/* sub_140980160 @ 0x140980160
 * 261 bytes, 8 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140980196 sub_14096daa0
 *   0x1409801a8 (indirect)
 *   0x1409801b1 sub_1409b51e0
 *   0x1409801c5 (indirect)
 *   0x1409801d7 (indirect)
 *   0x140980201 (indirect)
 *   0x140980212 (indirect)
 *   0x14098023f (indirect)
 *   0x140980254 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140980160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404161a0_1 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140980160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[64];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980160_0) == 216, "");

struct s_140980160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980160_32) == 140, "");

struct s_140980160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1409b51e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980160_33) == 16, "");

struct s_1409b51e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140980160 sub_140980160 (261 bytes)
// likely: that there is no result (heuristic)
void sub_140980160(struct s_140980160_0 *a1, uint64_t a2)
{
    void *v1, *v7;
    struct s_140980160_32 *v2;
    uint64_t v3, v5;
    int32_t v4;
    int64_t v6;

    v1 = (void *)a1->f0x88_64;
    a1->f0xd0_64 = a2;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140980160_32 *)sub_14096daa0(a1);
    v3 = sub_1409b51e0(*(uint64_u *)(VCALL(v1, 1)(v1) /* likely */ + 8), v2);
    v4 = (uint32_t)VCALL(v1, 19)(v1) /* likely */;
    v5 = VCALL(v1, 20)(v1) /* likely */;
    if (v4 >= 1) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            VCALL(v7, 19)(v7, (uint16_t)v3) /* likely */;
            v6 = v6 + 1;
        } while (v6 < v4);
    }
    if ((uint8_t)VCALL(v1, 29)(v1) /* likely */ != 0) {
        VCALL(v1, 54)(v1, v2->f0x84_32) /* likely */;
        VCALL(v1, 52)(v1, v2->f0x88_32) /* likely */;
    }
    return;
}
