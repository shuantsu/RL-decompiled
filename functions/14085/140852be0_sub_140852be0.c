/* sub_140852be0 @ 0x140852be0
 * 122 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140852bf5 sub_14170e6f0
 *   0x140852c19 memcpy (import)
 *   0x140852c45 sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca8460 u"PNG reading past EOF: ReadOffset'%d' Length:'%d' PNGDataSize..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140852be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170e6f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14170e6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140852be0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852be0_32) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140852be0 sub_140852be0 (122 bytes)
// likely: that there is no result (heuristic)
void sub_140852be0(struct s_14170e6f0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140852be0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140852be0_32 *)sub_14170e6f0(a1);
    v2 = v1->f0x4_32;
    v3 = (int32_t)v1->f0x0_32;
    if (v3 + a3 > v2) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PNG reading past EOF: ReadOffset'%d' Length:'%d' PNGDataSize:'%d'", v3, a3, v2) /* likely */;
        return;
    }
    memcpy(a2, v1->f0x8_64 + v3) /* likely */;
    v1->f0x0_32 = v1->f0x0_32 + (uint32_t)a3;
    return;
}
