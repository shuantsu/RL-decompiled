/* class_142084158::vf49 @ 0x1418286b0
 * name: class_142084158::vf49 (vtable); C name class_142084158__vf49
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 230 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418286f3 sub_141748260
 *   0x14182872b sub_141821130
 *   0x14182873e (indirect)
 *   0x14182874d sub_141821500
 *   0x14182875d sub_14176de20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085c80 "Actor::getGlobalInertiaTensorVal: Cannot be called on a stat..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 49, introduced)
 * vtable slots:
 *   slot 49 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf49(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1418286b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418286b0_1) == 36, "");

struct s_1409c4cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_14176de20_0; /* likely: accessed elsewhere (types.h) */

// 0x1418286b0 class_142084158__vf49 (230 bytes)
// likely: the result (heuristic)
struct s_1418286b0_1 *class_142084158__vf49(struct class_142084158 *this, struct s_1418286b0_1 *a2)
{
    uint64_t v1;
    struct s_1409c4cc0_0 *v2;
    uint32_t v3;
    uint128_t v4;
    uint8_t local_78[12];
    uint8_t local_6c[12];
    uint128_t local_60;
    uint128_t local_50;
    uint32_t local_40;
    uint8_t local_38[48];

    v1 = this->f0x40_64;
    if (v1 != 0) {
        v2 = (struct s_1409c4cc0_0 *)sub_141821130((void *)this + 40, local_38);
        sub_14176de20(sub_141821500(local_6c, VCALL(v1, 17)(v1, local_78) /* likely */), v2, &local_60);
        v3 = local_40;
        v4 = local_50;
        *(uint128_u *)a2 = local_60;
        *(uint128_u *)&a2->f0x10_64 = v4;
        a2->f0x20_32 = v3;
    } else {
        if (*(uint64_u *)&g_1425578c8 == v1) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1418, 0, "Actor::getGlobalInertiaTensorVal: Cannot be called on a static actor!");
        a2->f0x0_64 = 0x3f800000;
        a2->f0x8_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x10_64 = 0x3f800000;
        a2->f0x20_32 = 0x3f800000;
    }
    return a2;
}
