/* sub_1415d09d0 @ 0x1415d09d0
 * 256 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d0a4a (indirect)
 *   0x1415d0a55 sub_14157ac90
 *   0x1415d0a74 sub_141650600
 *   0x1415d0a7b sub_141650390
 *   0x1415d0aae sub_141650600
 *   0x1415d0ab5 sub_141650390
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * interface:
 *   signature: void sub_1415d09d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rdi, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d09d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d09d0_32 * */
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d09d0_0) == 72, "");

struct s_1415d09d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415d09d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d09d0_32) == 136, "");

struct s_1415d09d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d09d0_33) == 904, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x1415d09d0 sub_1415d09d0 (256 bytes)
// likely: that there is no result (heuristic)
void sub_1415d09d0(struct s_1415d09d0_0 *a1, void *a2)
{
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v2, v5, v8;
    struct s_1415d09d0_32 *v3;
    void *v4;
    uint64_t v6, v7;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_8;

    local_8 = rdi;
    v1 = a1->f0x40_32;
    local_48 = 4;
    local_40 = 0;
    local_28 = 4;
    local_68 = 0;
    local_60 = 0;
    local_38 = v_fconvert32to64x2((uint64_t)v1);
    v2 = a1->f0x44_32;
    local_20 = 0;
    v3 = (struct s_1415d09d0_32 *)a1->f0x28_64;
    local_18 = v_fconvert32to64x2((uint64_t)v2);
    v4 = *(ptr_u *)(v3->f0x80_64 + 896);
    VCALL(v4, 12)(v4, &local_68, 2, &local_48, 1) /* likely */;
    sub_14157ac90(a2, local_58);
    v5 = local_68;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
    }
    v6 = (uint64_t)&local_8;
    v7 = 2;
    do {
        v6 = v6 - 32;
        v8 = *(uint32_u *)v6;
        if ((uint8_t)(v8 & 0x1f) < 10) goto continue_b9;
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(v6);
        } else {
            sub_141650600(v6);
        }
    continue_b9:
        v7 = v7 - 1;
    } while (v7 != 0);
    return;
}
