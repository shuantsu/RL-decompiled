/* sub_1409c0610 @ 0x1409c0610
 * 72 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c062e sub_140983f60
 *   0x1409c0636 sub_14096d970
 *   0x1409c064f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1409c0610(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140983f60_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c0610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0610_32) == 528, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c0610 sub_1409c0610 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1409c0610(uint64_t a1, struct s_140983f60_1 *a2)
{
    struct s_14096d970_0 *v1;
    void *v2;
    uint8_t local_18[16];

    v1 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 520);
    if (v1 != NULL) {
        sub_140983f60(local_18, a2);
        v2 = (void *)sub_14096d970(v1);
        if (v2 != NULL) {
            VCALL(v2, 5)(v2, local_18) /* likely */;
        }
    }
    return;
}
