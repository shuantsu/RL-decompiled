/* class_141c4c108::vf144 @ 0x140633e90
 * name: class_141c4c108::vf144 (vtable); C name class_141c4c108__vf144
 * 250 bytes, 14 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb680
 * calls:
 *   0x140633ecc sub_1405b63c0
 *   0x140633ed8 sub_1405ba850
 *   0x140633f08 sub_14038f5c0
 *   0x140633f20 class_141c4ed18::class_141c4ed18
 *   0x140633f48 (indirect)
 *   0x140633f57 sub_14038f5c0
 *   0x140633f6f class_141c4ed18::class_141c4ed18
 * structure: 10 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c78 g_1424f7c78 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c4c108 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141c4c108 vtable_141c4c108 [code]
 * interface:
 *   signature: i64@rax class_141c4c108__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4c108; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x258_64 */

struct s_140633e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140633e90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633e90_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140633e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140633e90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633e90_33) == 136, "");

struct class_141c4ed18; /* likely: a class, its layout is in types.h */

// 0x140633e90 class_141c4c108__vf144 (250 bytes)
// likely: the result (heuristic)
uint64_t class_141c4c108__vf144(struct class_141c4c108 *this)
{
    struct s_140633e90_32 *v1;
    void *v2, *v4;
    struct s_140633e90_33 *v3;
    struct class_141c4ed18 *v5;
    struct class_141c4ed18 *v6;
    struct class_141c4ed18 *v7;
    struct class_141c4ed18 *v8;

    if (this->f0x258_64 == 0) {
        return 0;
    }
    v1 = (struct s_140633e90_32 *)this->f0x90_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f7c78;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7c78 = sub_1405b63c0(u"Engine");
            sub_1405ba850();
            v2 = *(ptr_u *)&g_1424f7c78;
            if (v2 == NULL) goto L_b10;
        }
        v3 = (struct s_140633e90_33 *)v1->f0x50_64;
        if (v3 == NULL) goto L_b7;
        while (v3 != v2) {
            v3 = (struct s_140633e90_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b7;
        }
    L_b10:
        v4 = *(ptr_u *)&g_1424fb810;
        if ((uint32_t)VCALL(v4, 88)(v4, v1) /* likely */ == 0) {
            return 0;
        }
        v5 = (struct class_141c4ed18 *)sub_14038f5c0(2112) /* likely */;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct class_141c4ed18 *)class_141c4ed18__ctor(v5, this, v1);
        }
        return (uint64_t)v6;
    }
L_b7:
    v7 = (struct class_141c4ed18 *)sub_14038f5c0(2112) /* likely */;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct class_141c4ed18 *)class_141c4ed18__ctor(v7, this, 0);
    }
    return (uint64_t)v8;
}
