/* class_141c19050::vf236 @ 0x1407b9c30
 * name: class_141c19050::vf236 (vtable); C name class_141c19050__vf236
 * 220 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b9c66 sub_1407d48c0
 *   0x1407b9c7a (indirect)
 *   0x1407b9ca3 sub_140787630
 *   0x1407b9caf sub_14078ad60
 *   0x1407b9cbe sub_1403ab670
 *   0x1407b9cd8 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fde28 g_1424fde28 read|write 8
 * class: class_141c19050 (slot 236, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 236 of 0x141c19050 vtable_141c19050 [code]
 * interface:
 *   signature: i32@rax class_141c19050__vf236(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c19050; /* likely: a class, its layout is in types.h; fields used here: f0x4a8_8 */

struct s_1407b9c30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407d48c0_0 * */
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64; /* struct s_1407b9c30_32 * */
    uint8_t _pad_0x70[120];
    uint64_t f0xe8_64; /* struct s_1403ab670_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9c30_32) == 240, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1407b9c30 class_141c19050__vf236 (220 bytes)
// likely: the result (heuristic)
int32_t class_141c19050__vf236(struct class_141c19050 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v5;
    struct s_1407b9c30_32 *v2;
    struct s_1403ab670_0 *v3;
    struct s_1403ab670_1 *v4;

    v1 = (void *)a7;
    v2 = (struct s_1407b9c30_32 *)a5;
    if ((this->f0x4a8_8 & 1) != 0) {
        return 0;
    }
    for (;;) {
        if (v2 == NULL) {
            *(uint32_u *)v1 = 0x989680;
            break;
        }
        if (sub_1407d48c0(v2->f0x8_64) == (uint64_t)this) break;
        if ((uint8_t)VCALL(v2, 22)(v2) /* likely */ != 5) goto continue_b10;
        v3 = (struct s_1403ab670_0 *)v2->f0xe8_64;
        if (v3 == NULL) goto continue_b10;
        v4 = *(ptr_u *)&g_1424fde28;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424fde28 = sub_140787630(u"Engine");
            sub_14078ad60();
            v4 = *(ptr_u *)&g_1424fde28;
        }
        v5 = (void *)sub_1403ab670(v3, v4);
        if (v5 != NULL) {
            if ((uint32_t)VCALL(v5, 23)(v5, this) /* likely */ != 0) break;
        }
    continue_b10:
        v2 = (struct s_1407b9c30_32 *)v2->f0x68_64;
    }
    return 1;
}
