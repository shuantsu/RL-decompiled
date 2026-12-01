/* pop @ 0x1414a84d0
 * name: pop (registration table, likely)
 * registered (likely) as "pop" in the table at 0x1420181e0 (13 entries)
 * 201 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a84e9 (indirect)
 *   0x1414a852e sub_1414d8df0
 *   0x1414a853c sub_1414e77a0
 *   0x1414a8553 sub_1415206f0
 *   0x1414a856a sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201903c "Array"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void pop(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a84d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a84d0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a84d0_0) == 56, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a84d0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a84d0_32) == 1, "");

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a84d0 pop (201 bytes)
// likely: that there is no result (heuristic)
void pop(struct s_1414a84d0_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5;
    struct s_1414a84d0_32 *v6, *v8;
    struct s_1414d8df0_1 *v7;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 7) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    v4 = v3 + 120;
    v5 = *(uint32_u *)v4;
    *(uint8_t *)(v3 + 148) = 0;
    if (v5 == 0) {
        v6 = (struct s_1414a84d0_32 *)a1->f0x8_64;
        sub_1414e77a0(v6);
        v6->f0x0_8 = 0;
        return;
    }
    v7 = *(ptr_u *)(*(uint64_u *)(v3 + 112) + ((int64_t)(int32_t)(v5 - 1) << 3));
    if (v7 == NULL) {
        v8 = (struct s_1414a84d0_32 *)a1->f0x8_64;
        sub_1414e77a0(v8);
        v8->f0x0_8 = 0;
    } else {
        sub_1414d8df0(a1->f0x8_64, v7);
    }
    if (*(uint64_u *)v4 != 0) {
        sub_1415206f0(v3, *(uint32_u *)v4 - 1);
    }
    return;
}
