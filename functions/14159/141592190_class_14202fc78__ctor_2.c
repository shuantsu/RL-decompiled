/* class_14202fc78::class_14202fc78 (2) @ 0x141592190
 * name: class_14202fc78::class_14202fc78 (2) (vtable); C name class_14202fc78__ctor_2
 * 241 bytes, 18 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415921b4 sub_141638270
 *   0x1415921f3 sub_14135f720
 *   0x141592217 sub_141593010
 *   0x14159222a sub_14135f700
 *   0x141592238 sub_14135f720
 *   0x14159226f sub_141543270
 * tail calls:
 *   class_142037010::class_142037010 (2)
 *   class_142037010::class_142037010 (2)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202fc78 g_14202fc78 stored
 * constructor candidate of class_14202fc78 [likely: installs]
 * interface:
 *   signature: void class_14202fc78__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202fc78; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_141592190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[97];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592190_32) == 110, "");

struct s_141592190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141592190_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592190_33) == 32, "");

struct s_141592190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592190_34) == 149, "");

struct s_141592190_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592190_35) == 24, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141592190_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141593010_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592190_36) == 32, "");

struct s_141593010_0; /* likely: accessed elsewhere (types.h) */

struct s_141592190_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592190_37) == 36, "");

// 0x141592190 class_14202fc78__ctor_2 (241 bytes)
// likely: that there is no result (heuristic)
void class_14202fc78__ctor_2(struct class_14202fc78 *this)
{
    struct s_141592190_32 *v1, *v2, *v6;
    struct s_141592190_35 *v3, *v5;
    struct s_14135f720_0 *v4;
    struct s_141592190_37 *v7;
    uint32_t v8;

    this->vt = (void *)&g_14202fc78;
    v1 = (struct s_141592190_32 *)this->f0x60_64;
    if (v1 != NULL) {
        sub_141638270((struct class_142051fa8 *)((uint64_t)v1 + ((uint64_t)v1->f0x6d_8 << 2)));
        if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)((this->f0x28_64 & 0xfffffffffffffffe) + 128) + 24) + 148) & 4) != 0) {
            v2 = (struct s_141592190_32 *)this->f0x60_64;
            v3 = (struct s_141592190_35 *)this->f0x68_64;
            if (v2 != NULL) {
                v2->f0x8_32 = v2->f0x8_32 + 1;
            }
            v4 = (struct s_14135f720_0 *)v3->f0x10_64;
            if (v4 != NULL) {
                sub_14135f720(v4);
            }
            v3->f0x10_64 = this->f0x60_64;
            sub_141593010(*(uint64_u *)(*(uint64_u *)((this->f0x28_64 & 0xfffffffffffffffe) + 128) + 24), this->f0x68_64);
        }
    }
    v5 = (struct s_141592190_35 *)this->f0x68_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = (struct s_141592190_32 *)this->f0x60_64;
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    v7 = (struct s_141592190_37 *)this->f0x58_64;
    if (v7 == NULL) {
        class_142037010__ctor_2((struct class_142037010 *)this); return;
    }
    if (((uint8_t)(uint64_t)v7 & 1) != 0) {
        this->f0x58_64 = (uint64_t)v7 - 1;
        class_142037010__ctor_2((struct class_142037010 *)this); return;
    }
    v8 = v7->f0x20_32;
    if ((v8 & 0x3fffff) != 0) {
        v7->f0x20_32 = v8 - 1;
        sub_141543270(v7);
    }
    class_142037010__ctor_2((struct class_142037010 *)this); return;
}
