/* stopDrag @ 0x1414ab870
 * name: stopDrag (registration table, likely)
 * registered (likely) as "stopDrag" in the table at 0x1420177e0 (28 entries)
 * 146 bytes, 15 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ab892 (indirect)
 *   0x1414ab8b1 sub_141390070
 *   0x1414ab8d6 class_142011a40::vf104
 * tail calls:
 *   sub_1413d1a30
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void stopDrag(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ab870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ab870_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ab870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab870_0) == 56, "");

struct s_1414ab870_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414ab870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab870_32) == 32, "");

struct s_1414ab870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414ab870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab870_33) == 232, "");

struct s_1414ab870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ab870_35 * */
    uint8_t _pad_0x28[144];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab870_34) == 188, "");

struct s_1414ab870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab870_35) == 24, "");

// 0x1414ab870 stopDrag (146 bytes)
// likely: that there is no result (heuristic)
void stopDrag(struct s_1414ab870_0 *a1)
{
    struct s_1414ab870_32 *v1;
    struct s_1414ab870_34 *v2;
    uint32_t v3, v5;
    uint64_t v4;

    v1 = (struct s_1414ab870_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414ab870_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    sub_141390070(*(uint64_u *)(v2->f0x20_64 + 16), 0);
    v3 = v2->f0xb8_32;
    if (((uint8_t)(v3 >> 21) & 1) == 0 || ((uint8_t)(v3 >> 22) & 1) != 0) {
        v4 = 0;
    } else {
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    v5 = (uint32_t)class_142011a40__vf104((struct class_142011a40 *)v2, v4);
    if (v5 == -1) {
        v2->f0xb8_32 = v2->f0xb8_32 | 0x400000;
    } else if (v5 == 1) {
        sub_1413d1a30(v2); return;
    }
    return;
}
