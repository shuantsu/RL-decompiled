/* class_141c1fbb0::vf211 @ 0x14065bab0
 * name: class_141c1fbb0::vf211 (vtable); C name class_141c1fbb0__vf211
 * 116 bytes, 9 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065bad5 sub_140828c10
 *   0x14065bae1 sub_140829110
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424feba8 g_1424feba8 read|write 8
 * class: class_141c1fbb0 (slot 211, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 211 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 211 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 211 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 211 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i32@rax class_141c1fbb0__vf211(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1fbb0::vf212 at 0x14065ba97, through class_141c1fbb0::vf211 (vf211_Bytes)
 * virtual caller (likely): class_141c1fbb0::vf94 at 0x14075a0bc, through class_141c1fbb0::vf211 (vf211_Bytes)
 * virtual caller (likely): class_141ecd168::vf94 at 0x140f5966f, through class_141ecd168::vf211 (vf211_Bytes)
 */
struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0x478_64 */

struct s_14065bab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14065bab0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bab0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14065bab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14065bab0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bab0_33) == 136, "");

// 0x14065bab0 class_141c1fbb0__vf211 (116 bytes)
// likely: the result (heuristic)
int32_t class_141c1fbb0__vf211(struct class_141c1fbb0 *this)
{
    struct s_14065bab0_32 *v1;
    void *v2;
    struct s_14065bab0_33 *v3;

    v1 = (struct s_14065bab0_32 *)this->f0x478_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424feba8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424feba8 = sub_140828c10(u"Engine");
        sub_140829110();
        v2 = *(ptr_u *)&g_1424feba8;
        if (v2 == NULL) {
            return 1;
        }
    }
    v3 = (struct s_14065bab0_33 *)v1->f0x50_64;
    while (v3 != NULL) {
        if (v3 == v2) {
            return 1;
        }
        v3 = (struct s_14065bab0_33 *)v3->f0x80_64;
    }
    return 0;
}
