/* class_141b915d0::vf84 @ 0x140ba6480
 * name: class_141b915d0::vf84 (vtable); C name class_141b915d0__vf84
 * 183 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba649b (indirect)
 *   0x140ba64af sub_1406d05a0
 *   0x140ba64c2 sub_14094d320
 *   0x140ba6501 sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d62880 u"No network security key, preventing connection..."
 *   0x141d628e8 u"Lan"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141b915d0 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141b915d0 vtable_141b915d0 [code]
 * interface:
 *   signature: i32@rax class_141b915d0__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0x250_32 */

struct s_14094c490_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba6480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140ba6480_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba6480_32) == 168, "");

struct s_140ba6480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba6480_33) == 108, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba6480 class_141b915d0__vf84 (183 bytes)
// likely: the result (heuristic)
int32_t class_141b915d0__vf84(struct class_141b915d0 *this, uint64_t a2, struct s_14094c490_0 *a3)
{
    struct s_140ba6480_33 *v1;

    this->vt->vf80(this) /* likely */;
    this->f0xd8_64 = a2;
    if ((uint32_t)sub_1406d05a0() == 0) {
        this->f0x250_32 = 0;
        return 1;
    }
    if ((uint32_t)sub_14094d320(a3, u"Lan") == 0) {
        this->f0x250_32 = 1;
        v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 160);
        if (v1 == NULL || (int32_t)v1->f0x68_32 <= 0) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 787, u"No network security key, preventing connection...") /* likely */;
            return 0;
        }
        return 1;
    }
    this->f0x250_32 = 0;
    return 1;
}
