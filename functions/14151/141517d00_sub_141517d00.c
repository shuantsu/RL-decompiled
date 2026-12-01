/* sub_141517d00 @ 0x141517d00
 * 214 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141517d27 (indirect)
 *   0x141517d38 sub_1413b4ee0
 *   0x141517d40 sub_1413b3c90
 *   0x141517d92 sub_14137f310
 *   0x141517d9a sub_14028ee20
 *   0x141517db8 sub_14150d2c0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021228 "<disasm is disabled>\n"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201a678 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141517d00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a678; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x141517d00 sub_141517d00 (214 bytes)
// likely: that there is no result (heuristic)
void sub_141517d00(struct class_14201a678 *this, struct s_14028ee20_0 *a2, uint32_t a3)
{
    void *v1, *v4, *v8;
    uint64_t v2, v3, v5, v7;
    int8_t v6;
    uint64_t local_18;
    uint32_t local_10;

    this->f0x18_32 = a3;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = VCALL(v1, 14)(v1, this, a3, 0) /* likely */;
    v3 = this->f0x18_32;
    this->f0x10_64 = v2;
    sub_1413b4ee0(a2, v2, v3);
    if ((uint8_t)sub_1413b3c90(a2) == 0) {
        return;
    }
    v4 = (void *)this->f0x10_64;
    v5 = 0;
    do {
        v6 = *(uint8_t *)(v4 + v5);
        v7 = v5 + 1;
        if (v6 <= -1) {
            v8 = v4 + v7;
            v7 = v5 + 3 + (((uint64_t)*(uint8_t *)(v8 + 1) << 8) | *(uint8_t *)v8);
        }
        sub_14137f310();
        local_18 = sub_14028ee20(a2);
        local_10 = 0x5003;
        sub_14150d2c0(&local_18, "<disasm is disabled>\n", (uint32_t)v5) /* likely */;
        v5 = v7;
    } while (v6 != 0);
    return;
}
