/* removeNode @ 0x14153cf70
 * name: removeNode (registration table, likely)
 * registered (likely) as "removeNode" in the table at 0x142023c40 (8 entries)
 * 181 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153cf82 sub_1414e28c0
 *   0x14153cf92 sub_1414e28c0
 *   0x14153cfef sub_141743170
 *   0x14153d000 sub_14135f720
 *   0x14153d010 sub_141743e50
 * tail calls:
 *   sub_1415329c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420193f0 "XMLNode"
 * interface:
 *   signature: void removeNode(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153cf70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cf70_0) == 24, "");

struct s_14153cf70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14153cf70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cf70_32) == 40, "");

struct s_14153cf70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141743170_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cf70_33) == 24, "");

struct s_141743170_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14153cf70 removeNode (181 bytes)
// likely: that there is no result (heuristic)
void removeNode(struct s_14153cf70_0 *a1)
{
    uint64_t v1, v2, v4, v8;
    void *v3, *v5, *v9;
    struct s_14153cf70_32 *v6;
    struct s_14153cf70_33 *v7;
    struct s_14135f720_0 *v10;

    v1 = sub_1414e28c0(a1, 29);
    v2 = sub_1414e28c0(a1, 28);
    if ((uint8_t)v1 == 0 && (uint8_t)v2 == 0) {
        sub_1415329c0(a1, "XMLNode") /* likely */; return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v3 == NULL ? 0 : (uint64_t)v3 - 32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)(v4 + 112);
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14153cf70_33 *)v6->f0x20_64;
    if (v7 != NULL) {
        v8 = sub_141743170(v7->f0x10_64, v6);
        v9 = (void *)(v4 + 104);
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            sub_14135f720(v10);
        }
        *(uint64_u *)v9 = v8;
        sub_141743e50(v7, *(uint64_u *)v5);
    }
    return;
}
