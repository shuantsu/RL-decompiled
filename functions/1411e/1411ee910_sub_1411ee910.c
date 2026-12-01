/* sub_1411ee910 @ 0x1411ee910
 * source (likely, from 4 reporter calls): crypto\mem_sec.c:357-366
 * 254 bytes, 15 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ee91b __chkstk
 *   0x1411ee959 sub_141246bc0
 *   0x1411ee98a sub_141246bc0
 *   0x1411ee9c9 sub_141246bc0
 *   0x1411ee9f4 sub_141246bc0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65cc8 "crypto\\mem_sec.c"
 *   0x141f65e18 "assertion failed: WITHIN_FREELIST(list)"
 *   0x141f65e40 "assertion failed: WITHIN_ARENA(ptr)"
 *   0x141f65e70 "assertion failed: temp->next == NULL || WITHIN_ARENA(temp->n..."
 *   0x141f65eb8 "assertion failed: (char **)temp->next->p_next == list"
 * globals:
 *   0x14251a100 g_14251a100 read 8
 *   0x14251a108 g_14251a108 read 8
 *   0x14251a110 g_14251a110 read 8
 *   0x14251a118 g_14251a118 read 8
 * interface:
 *   signature: void sub_1411ee910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1411ee910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ee910_0 * */
    uint64_t f0x8_64; /* struct s_1411ee910_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ee910_0) == 16, "");

// 0x1411ee910 sub_1411ee910 (254 bytes)
// likely: that there is no result (heuristic)
void sub_1411ee910(struct s_1411ee910_0 *a1, struct s_1411ee910_0 *a2)
{
    uint64_t v1, v2, v4;
    struct s_1411ee910_0 *v3;

    __chkstk();
    v1 = *(uint64_u *)&g_14251a110;
    if ((uint64_t)a1 < v1) {
        sub_141246bc0("assertion failed: WITHIN_FREELIST(list)") /* likely */;
    } else if ((uint64_t)a1 >= v1 + (*(uint64_u *)&g_14251a118 << 3)) {
        sub_141246bc0("assertion failed: WITHIN_FREELIST(list)") /* likely */;
    }
    v2 = *(uint64_u *)&g_14251a100;
    if ((uint64_t)a2 < v2 || (uint64_t)a2 >= v2 + *(uint64_u *)&g_14251a108) {
        sub_141246bc0("assertion failed: WITHIN_ARENA(ptr)") /* likely */;
    }
    v3 = (struct s_1411ee910_0 *)a1->f0x0_64;
    a2->f0x0_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v4 = *(uint64_u *)&g_14251a100;
        if ((uint64_t)v3 < v4 || (uint64_t)v3 >= v4 + *(uint64_u *)&g_14251a108) {
            sub_141246bc0("assertion failed: temp->next == NULL || WITHIN_ARENA(temp->next)") /* likely */;
            v3 = (struct s_1411ee910_0 *)a2->f0x0_64;
        }
    }
    a2->f0x8_64 = (uint64_t)a1;
    if (v3 != NULL) {
        if (v3->f0x8_64 != (uint64_t)a1) {
            sub_141246bc0("assertion failed: (char **)temp->next->p_next == list") /* likely */;
            v3 = (struct s_1411ee910_0 *)a2->f0x0_64;
        }
        v3->f0x8_64 = (uint64_t)a2;
    }
    a1->f0x0_64 = (uint64_t)a2;
    return;
}
