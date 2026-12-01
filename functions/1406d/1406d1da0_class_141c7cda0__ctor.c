/* class_141c7cda0::class_141c7cda0 @ 0x1406d1da0
 * name: class_141c7cda0::class_141c7cda0 (vtable); C name class_141c7cda0__ctor
 * 260 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cbed0
 * calls:
 *   0x1406d1dbf class_141b9cd78::class_141b9cd78
 *   0x1406d1e53 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7cda0 g_141c7cda0 stored
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141c7cda0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c7cda0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7cda0; /* likely: a class, its layout is in types.h; fields used here: f0x110_64, f0x170_32, f0x178_64, f0x180_64, f0x188_64, f0x190_64 */

struct class_141c7a738; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x300_64, f0x320_32 */

struct s_1406d1da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1da0_32) == 104, "");

struct s_1406d1da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1da0_33) == 420, "");

struct s_1406d1da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1da0_34) == 16, "");

struct s_1406d1da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1da0_35) == 448, "");

// 0x1406d1da0 class_141c7cda0__ctor (260 bytes)
// likely: the result (heuristic)
struct class_141c7cda0 *class_141c7cda0__ctor(struct class_141c7cda0 *this, struct class_141c7a738 *a2)
{
    uint32_t v1;
    struct s_1406d1da0_32 *v2;
    uint64_t v3, v4;
    int32_t v5, v7;
    void *v6;

    class_141b9cd78__ctor((struct class_141b9cd78 *)this, a2);
    this->vt = (void *)&g_141c7cda0;
    v1 = this->f0x170_32;
    this->f0x170_32 = (((a2->f0x320_32 >> 3) ^ v1) & 1) ^ v1;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    v2 = (struct s_1406d1da0_32 *)a2->f0x288_64;
    this->f0x188_64 = (uint64_t)v2;
    this->f0x190_64 = a2->f0x300_64;
    v3 = *(uint64_u *)v2->f0x60_64 + 416;
    if (*(int32_u *)v3 < 1) {
        return this;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)this->f0x110_64 + 8) + v4 + 8);
        if (v6 != NULL) {
            if ((uint32_t)VCALL(v6, 102)(v6, 1, 0) /* likely */ != 0) goto continue_b5;
        }
        *(uint64_u *)(*(uint64_u *)(*(uint64_u *)this->f0x110_64 + 8) + v4 + 8) = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
    continue_b5:
        v7 = v5 + 1;
        v4 = v4 + 16;
        v5 = v7;
    } while (v5 < *(int32_u *)v3);
    return this;
}
