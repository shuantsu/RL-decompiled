/* class_14209ee50::vf39 @ 0x1418e4640
 * name: class_14209ee50::vf39 (vtable); C name class_14209ee50__vf39
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpPlaneShape.cpp
 * 343 bytes, 11 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00c54
 * calls:
 *   0x1418e466f sub_141773460
 *   0x1418e46be (indirect)
 *   0x1418e46d8 (indirect)
 *   0x1418e4701 (indirect)
 *   0x1418e470c (indirect)
 *   0x1418e4720 sub_1418154a0
 *   0x1418e472e sub_1417734d0
 *   0x1418e476b sub_141748260
 *   0x1418e4779 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208bf34 "Plane"
 *   0x14209efe0 "..\\..\\Physics\\src\\NpPlaneShape.cpp"
 *   0x14209f1b8 "NpPlaneShape::setPlane"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209ee50 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x14209ee50 vtable_14209ee50 [code]
 * interface:
 *   signature: void class_14209ee50__vf39(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418e4640_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e4640_1) == 12, "");

struct class_14209ee50; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x38_64 */

struct s_1418e4640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e4640_32) == 40, "");

struct s_1418e4640_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e4640_33) == 8, "");

// 0x1418e4640 class_14209ee50__vf39 (343 bytes)
// likely: that there is no result (heuristic)
void class_14209ee50__vf39(struct class_14209ee50 *this, struct s_1418e4640_1 *a2, float a3)
{
    void *v1, *v2, *v4;
    struct s_1418e4640_32 *v3;
    struct s_1418e4640_33 *v5;
    uint64_t v6;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpPlaneShape.cpp", 58, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPlaneShape::setPlane") /* likely */;
    } else {
        v1 = (void *)this->f0x20_64;
        shadow_0 = (uint64_t)v1;
        local_30 = a2->f0x0_32;
        local_2c = a2->f0x4_32;
        local_28 = a2->f0x8_32;
        local_24 = as_u32(a3) ^ 0x80000000;
        v2 = (void *)this->f0x30_64;
        VCALL(v2, 54)(v2, &local_30) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 15)(v4, &local_30, (void *)this + 24, 0, "Plane", 1) /* likely */;
        v5 = (struct s_1418e4640_33 *)this->f0x38_64;
        VCALL(v5, 1)(v5, /*out rax*/ &v6) /* likely */;
        sub_1418154a0(v6 + 168, this->f0x38_64, 0x8000);
        if (v1 != NULL) {
            sub_1417734d0(v1);
        }
    }
    return;
}
