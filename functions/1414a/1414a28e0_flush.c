/* flush @ 0x1414a28e0
 * name: flush (registration table, likely)
 * registered (likely) as "flush" in the table at 0x142017540 (3 entries)
 * 294 bytes, 16 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a28f9 (indirect)
 *   0x1414a2949 (indirect)
 *   0x1414a2982 (indirect)
 *   0x1414a2999 (indirect)
 *   0x1414a29a7 sub_14135f700
 *   0x1414a29b6 sub_1414f13a0
 *   0x1414a29c8 sub_14135f720
 *   0x1414a29d0 sub_14135f700
 * tail calls:
 *   sub_14150d4a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018d48 "SharedObject"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void flush(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a28e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a28e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a28e0_0) == 56, "");

struct s_1414a28e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414a28e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a28e0_32) == 232, "");

struct s_1414a28e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414a28e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a28e0_33) == 40, "");

struct s_1414a28e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414a28e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a28e0_34) == 24, "");

struct s_1414a28e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a28e0_35) == 24, "");

struct s_1414a28e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a28e0_36) == 8, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a28e0 flush (294 bytes)
// likely: that there is no result (heuristic)
void flush(struct s_1414a28e0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v6;
    struct s_1414a28e0_36 *v5;
    struct s_14135f700_0 *v7;
    struct s_14135f720_0 *v8;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "SharedObject") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 44) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "SharedObject") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16) + 16);
    v5 = (struct s_1414a28e0_36 *)VCALL(v4, 3)(v4, 32) /* likely */;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16) + 16);
    v7 = (struct s_14135f700_0 *)VCALL(v6, 3)(v6, 9) /* likely */;
    v8 = (struct s_14135f720_0 *)VCALL(v5, 2)(v5, v3 + 104, v3 + 112, v7) /* likely */;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    sub_1414f13a0(v3, a1->f0x30_64, v8);
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    sub_14135f700(v5);
    return;
}
