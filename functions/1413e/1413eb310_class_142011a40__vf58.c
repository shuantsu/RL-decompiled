/* class_142011a40::vf58 @ 0x1413eb310
 * name: class_142011a40::vf58 (vtable); C name class_142011a40__vf58
 * 193 bytes, 20 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eb320 class_1420107d0::vf58
 *   0x1413eb381 class_142011a40::vf104
 *   0x1413eb393 sub_1413d1a30
 *   0x1413eb3c0 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 58, overrides class_1420107d0::vf58) [likely]
 * vtable slots:
 *   slot 58 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf58(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0xb8_32 */

struct s_1413eb310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413eb310_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb310_32) == 24, "");

struct s_1413eb310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb310_33) == 17220, "");

struct s_1413eb310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb310_34) == 188, "");

// 0x1413eb310 class_142011a40__vf58 (193 bytes)
// likely: the result (heuristic)
uint64_t class_142011a40__vf58(struct class_142011a40 *this, uint8_t a2)
{
    struct s_1413eb310_33 *v1, *v3;
    uint64_t v2, v7;
    uint32_t v4, v6, v8, v10;
    uint8_t v5;
    struct s_1413eb310_34 *v9;

    class_1420107d0__vf58((struct class_1420107d0 *)this, a2);
    if (a2 != 0) {
        v1 = (struct s_1413eb310_33 *)__clobbered_rdx;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    } else {
        v3 = *(ptr_u *)(this->f0x20_64 + 16);
        if (((uint8_t)(v3->f0x4340_32 >> 11) & 1) == 0) {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 0;
        } else {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = this->f0xb8_32;
    v5 = (uint8_t)(v4 >> 3) & 1;
    if ((uint8_t)v2 == v5) {
        return ((uint64_t)(v4 >> 3) & 0xffffffffffffff00) | v5;
    }
    if ((uint8_t)v2 == 0) {
        v6 = v4 & 0xfffffff7;
    } else {
        v6 = v4 | 8;
    }
    this->f0xb8_32 = v6;
    if (((uint8_t)(v6 >> 21) & 1) == 0 || ((uint8_t)(v6 >> 22) & 1) != 0) {
        v7 = 0;
    } else {
        v7 = (v2 & 0xffffffffffffff00) | 1;
    }
    v8 = (uint32_t)class_142011a40__vf104(this, v7);
    if (v8 == -1) {
        this->f0xb8_32 = this->f0xb8_32 | 0x400000;
    } else if (v8 == 1) {
        sub_1413d1a30(this);
    }
    v9 = (struct s_1413eb310_34 *)this->f0x38_64;
    if (v9 != NULL) {
        v10 = v9->f0xb8_32;
        if (((uint8_t)(v10 >> 3) & 1) != 0) {
            v9 = (struct s_1413eb310_34 *)(uint64_t)(v10 >> 3);
        } else {
            v9 = (struct s_1413eb310_34 *)this->vt->vf105_DumpTempAllocsToFile(this) /* likely */;
        }
    }
    return (uint64_t)v9;
}
