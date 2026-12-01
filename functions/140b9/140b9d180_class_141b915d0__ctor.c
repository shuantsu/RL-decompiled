/* class_141b915d0::class_141b915d0 @ 0x140b9d180
 * name: class_141b915d0::class_141b915d0 (vtable); C name class_141b915d0__ctor
 * 616 bytes, 15 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ddc80, unwind sub_1419ddc90, unwind sub_1419ddcb0, unwind sub_1419ddcd0, unwind sub_1419ddcf0, unwind sub_1419ddd10, unwind sub_1419ddd30
 * calls:
 *   0x140b9d194 class_141b72ed8::class_141b72ed8 (2)
 *   0x140b9d268 sub_1405b61e0
 *   0x140b9d274 sub_1405ba710
 *   0x140b9d293 sub_1403cf130
 *   0x140b9d29f sub_1403d4f50
 *   0x140b9d2b8 sub_1403bda00
 *   0x140b9d2d7 sub_1405b61e0
 *   0x140b9d2e3 sub_1405ba710
 *   0x140b9d302 sub_1403cf130
 *   0x140b9d30e sub_1403d4f50
 *   0x140b9d327 sub_1403bda00
 *   0x140b9d33b sub_1403ada40
 *   0x140b9d35d sub_140371640
 *   0x140b9d369 sub_1403726b0
 *   0x140b9d39c sub_1403b7ad0
 *   0x140b9d3a9 class_141b62698::class_141b62698
 *   0x140b9d3b8 sub_14039caf0
 *   0x140b9d3ca sub_140397a90
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d62340 u"Role"
 *   0x141d62350 u"RemoteRole"
 *   0x141d62368 u"profilestats"
 * globals:
 *   0x141b915d0 g_141b915d0 stored
 *   0x141b918e0 g_141b918e0 stored
 *   0x141b918e8 g_141b918e8 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423e71b8 g_1423e71b8 read|write 8
 *   0x1424f20f0 g_1424f20f0 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * constructor candidate of class_141b915d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b915d0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x60_64, f0x68_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xe0_64, f0xe8_32, f0x12c_32, f0x130_32, f0x138_64, f0x140_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, … (28 in all) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b62698; /* likely: a class, its layout is in types.h */

// 0x140b9d180 class_141b915d0__ctor (616 bytes)
// likely: the result (heuristic)
struct class_141b915d0 *class_141b915d0__ctor(struct class_141b915d0 *this)
{
    uint64_t v1, v3, v6;
    void *v2, *v4;
    struct s_1403b7ad0_1 *v5;
    struct s_1403b7ad0_0 *v7;
    struct class_141b62698 *v8;
    struct class_141b62698 *v9;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b915d0;
    this->f0x60_64 = (uint64_t)&g_141b918e0;
    this->f0x68_64 = (uint64_t)&g_141b918e8;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xe8_32 = 0;
    this->f0x12c_32 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0;
    this->f0x208_32 = 0x3f800000;
    this->f0x290_64 = 0;
    this->f0x298_32 = 0;
    if ((this->f0x10_32 >> 9) & 1) {
        return this;
    }
    v1 = *(uint64_u *)&g_1424f7ea8;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v1 = *(uint64_u *)&g_1424f7ea8;
    }
    v2 = *(ptr_u *)&g_1424f20f0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f20f0 = sub_1403cf130(u"Core");
        sub_1403d4f50();
        v2 = *(ptr_u *)&g_1424f20f0;
    }
    this->f0x138_64 = sub_1403bd850(v2, v1, u"Role", 0);
    v3 = *(uint64_u *)&g_1424f7ea8;
    if (v3 == 0) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v3 = *(uint64_u *)&g_1424f7ea8;
    }
    v4 = *(ptr_u *)&g_1424f20f0;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424f20f0 = sub_1403cf130(u"Core");
        sub_1403d4f50();
        v4 = *(ptr_u *)&g_1424f20f0;
    }
    this->f0x140_64 = sub_1403bd850(v4, v3, u"RemoteRole", 0);
    v5 = (struct s_1403b7ad0_1 *)sub_1403ada40();
    v6 = *(uint64_u *)&g_1423b8e68;
    v7 = *(ptr_u *)&g_1423e71b8;
    if (v7 == NULL) {
        *(uint64_u *)&g_1423e71b8 = sub_140371640(u"Core");
        sub_1403726b0();
        v7 = *(ptr_u *)&g_1423e71b8;
    }
    v8 = (struct class_141b62698 *)sub_1403b7ad0(v7, v5, 0, 0, 0, v6, 0, 0, 0);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct class_141b62698 *)class_141b62698__ctor(v8);
    }
    this->f0xe0_64 = (uint64_t)v9;
    this->f0x130_32 = (uint32_t)sub_140397a90(sub_14039caf0(), u"profilestats", 0);
    return this;
}
