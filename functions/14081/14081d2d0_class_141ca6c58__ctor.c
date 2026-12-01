/* class_141ca6c58::class_141ca6c58 @ 0x14081d2d0
 * name: class_141ca6c58::class_141ca6c58 (vtable); C name class_141ca6c58__ctor
 * 598 bytes, 19 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce260, unwind sub_1419ce280, unwind sub_1419ce2a0, unwind sub_1419ce2c0, unwind sub_1419ce2e0, unwind sub_1419ce300, unwind sub_1419ce320, unwind sub_1419ce340
 * calls:
 *   0x14081d2e7 class_141b72ed8::class_141b72ed8 (2)
 *   0x14081d325 class_141ca6c38::vf2
 *   0x14081d355 sub_1402d32a0
 *   0x14081d362 sub_1404c3830
 *   0x14081d36f sub_1404c3830
 *   0x14081d3e8 sub_140a53b70
 *   0x14081d405 sub_1406b9010
 *   0x14081d419 sub_14082a420
 *   0x14081d437 sub_1403963c0
 *   0x14081d443 sub_140a5b660
 *   0x14081d475 sub_140bc54a0
 *   0x14081d481 sub_140bc6120
 *   0x14081d4ac sub_1403b9410
 *   0x14081d4cc sub_140bc54a0
 *   0x14081d4d8 sub_140bc6120
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca5f30 u"LocalPlayer %d - Failed to setup default post process..."
 * globals:
 *   0x141b8c7a8 g_141b8c7a8 stored
 *   0x141b8ca18 g_141b8ca18 stored
 *   0x141ca6c38 g_141ca6c38 stored
 *   0x141ca6c58 g_141ca6c58 stored
 *   0x141ca6ee8 g_141ca6ee8 stored
 *   0x141ca6ef0 g_141ca6ef0 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424febb0 g_1424febb0 write 4
 *   0x14250aaa8 g_14250aaa8 read|write 8
 * constructor candidate of class_141ca6c58 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ca6c58__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca6c58; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x60_64, f0xb0_32, f0xb8_64, f0xc0_64, f0xc8_32, f0xe8_64, f0x108_64, f0x450_64, f0x458_64, f0x460_64, f0x4b8_64, f0x4d0_32, f0x4d8_64 */

struct class_141d26d38; /* likely: a class, its layout is in types.h */

struct s_1406b9010_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9c30_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14081d2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14081d2d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081d2d0_32) == 88, "");

struct s_14081d2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14081d2d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081d2d0_33) == 136, "");

// 0x14081d2d0 class_141ca6c58__ctor (598 bytes)
// likely: the result (heuristic)
struct class_141ca6c58 *class_141ca6c58__ctor(struct class_141ca6c58 *this)
{
    void *v1, *v7;
    struct class_141ca6c58 *v2;
    uint64_t v3;
    struct s_1403b9410_0 *v4;
    struct s_14081d2d0_32 *v5, *v6, *v9, *v10;
    struct s_14081d2d0_33 *v8;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b8c7a8;
    this->f0x60_64 = (uint64_t)&g_141b8ca18;
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = (uint64_t)&g_141ca6c38;
    class_141ca6c38__vf2((struct class_141ca6c38 *)&this->f0xc0_64);
    this->vt = (void *)&g_141ca6c58;
    this->f0x60_64 = (uint64_t)&g_141ca6ee8;
    this->f0xc0_64 = (uint64_t)&g_141ca6ef0;
    v1 = (void *)this + 280;
    sub_1402d32a0(v1);
    sub_1404c3830((void *)this + 520);
    sub_1404c3830((void *)this + 896);
    this->f0x458_64 = 0;
    this->f0x460_64 = 0;
    *(uint128_u *)((void *)this + 1144) = 0;
    *(uint128_u *)((void *)this + 1160) = 0;
    *(uint128_u *)((void *)this + 1176) = 0;
    *(uint128_u *)((void *)this + 1192) = 0;
    this->f0x4b8_64 = 0;
    this->f0x4d0_32 = 0;
    this->f0x4d8_64 = 0;
    if ((this->f0x10_32 >> 25) & 1) {
        *(uint32_u *)&g_1424febb0 = 0;
        return this;
    }
    v2 = this;
    do {
        if (((uint64_t)v2->f0x10_32 & 0x600) != 0) {
            *(uint32_u *)&g_1424febb0 = 0;
            return this;
        }
        v2 = (struct class_141ca6c58 *)v2->f0x40_64;
    } while (v2 != NULL);
    this->f0x108_64 = sub_140a53b70();
    if (this->f0xe8_64 == 0) {
        if ((uint32_t)sub_14082a420(this, sub_1406b9010(*(uint64_u *)&g_1424fb810), 0) == 0) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"LocalPlayer %d - Failed to setup default post process...", this->f0xc8_32) /* likely */;
        }
    }
    sub_140a5b660(v1);
    if (this->f0x450_64 != 0) {
        *(uint32_u *)&g_1424febb0 = 0;
        return this;
    }
    v3 = *(uint64_u *)&g_1423b8e68;
    v4 = *(ptr_u *)&g_14250aaa8;
    if (v4 == NULL) {
        *(uint64_u *)&g_14250aaa8 = sub_140bc54a0(u"Engine");
        sub_140bc6120();
        v4 = *(ptr_u *)&g_14250aaa8;
    }
    v5 = (struct s_14081d2d0_32 *)sub_1403b9410(v4, this, 0, 0, 0, v3, 0, 0);
    if (v5 == NULL) {
        v6 = NULL;
        this->f0x450_64 = (uint64_t)v6;
    } else {
        v7 = *(ptr_u *)&g_14250aaa8;
        if (v7 == NULL) {
            *(uint64_u *)&g_14250aaa8 = sub_140bc54a0(u"Engine");
            sub_140bc6120();
            v7 = *(ptr_u *)&g_14250aaa8;
            if (v7 == NULL) {
                this->f0x450_64 = (uint64_t)v5;
                *(uint32_u *)&g_1424febb0 = 0;
                return this;
            }
        }
        v8 = (struct s_14081d2d0_33 *)v5->f0x50_64;
        if (v8 == NULL) {
            v9 = NULL;
            this->f0x450_64 = (uint64_t)v9;
        } else {
            do {
                if (v8 == v7) {
                    this->f0x450_64 = (uint64_t)v5;
                    *(uint32_u *)&g_1424febb0 = 0;
                    return this;
                }
                v8 = (struct s_14081d2d0_33 *)v8->f0x80_64;
            } while (v8 != NULL);
            v10 = NULL;
            this->f0x450_64 = (uint64_t)v10;
        }
    }
    *(uint32_u *)&g_1424febb0 = 0;
    return this;
}
