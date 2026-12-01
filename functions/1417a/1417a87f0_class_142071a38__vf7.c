/* class_142071a38::vf7 @ 0x1417a87f0
 * name: class_142071a38::vf7 (vtable); C name class_142071a38__vf7
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\ConvexMesh.cpp
 * 644 bytes, 18 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc6af, unwind sub_1419fc6bb, unwind sub_1419fc6c7, unwind sub_1419fc6e4
 * calls:
 *   0x1417a8849 sub_141767780
 *   0x1417a887d sub_141748260
 *   0x1417a8890 sub_141767260
 *   0x1417a88b6 (indirect)
 *   0x1417a88cf sub_141767260
 *   0x1417a88e3 sub_1417a8c70
 *   0x1417a88fe sub_141767400
 *   0x1417a899e sub_141767400
 *   0x1417a89b7 sub_141767400
 *   0x1417a89e3 (indirect)
 *   0x1417a89ec sub_141747170
 *   0x1417a8a00 (indirect)
 *   0x1417a8a16 class_142073010::class_142073010
 *   0x1417a8a3c (indirect)
 *   0x1417a8a58 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142076870 "Loading convex mesh failed: Deprecated mesh cooking format. ..."
 *   0x142076910 "..\\..\\Core\\Common\\src\\ConvexMesh.cpp"
 * globals:
 *   0x1420716d0 g_1420716d0 stored
 *   0x1423abf50 g_1423abf50 read 4
 * class: class_142071a38 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x142071a38 vtable_142071a38 [code]
 * interface:
 *   signature: i8@rax class_142071a38__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071a38; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x68_64, f0x70_32, f0x74_64, f0x7c_32, f0x80_32, f0xbc_64, f0xc4_32, f0xc8_64, f0xcc_32, f0xd0_32, f0xe4_32, f0xe8_64, f0xfc_32, f0x1b8_64, … (17 in all) */

struct s_1417a87f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a87f0_32) == 8, "");

// 0x1417a87f0 class_142071a38__vf7 (644 bytes)
// likely: the result (heuristic)
int8_t class_142071a38__vf7(struct class_142071a38 *this, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    float v4;
    struct s_1417a87f0_32 *v5, *v6, *v8;
    void *v7;
    uint8_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint128_t local_64;
    uint128_t local_54;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    local_70 = 0xfffffffffffffffe;
    v1 = sub_141767780(67, 86, 88, 77, &local_84, &local_88, a2);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (local_84 >= *(uint32_u *)&g_1423abf50) {
        sub_141767260(local_88, a2);
        local_80 = (uint64_t)&g_1420716d0;
        local_78 = (uint64_t)a2;
        v1 = VCALL(&this->f0xe8_64, 1)((void *)this + 232, &local_80) /* likely */;
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        this->f0x58_64 = (uint64_t)this + 368;
        sub_141767260(local_88, a2);
        local_80 = (uint64_t)&g_1420716d0;
        local_78 = (uint64_t)a2;
        v1 = sub_1417a8c70(this, &local_80) /* likely */;
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        sub_141767400(&local_68, 12, local_88, a2);
        v2 = local_68;
        this->f0xe4_32 = v2;
        *(uint128_u *)((void *)this + 212) = local_64;
        *(uint128_u *)&this->f0xbc_64 = local_54;
        this->f0xcc_32 = local_44;
        this->f0xd0_32 = local_40;
        this->f0x74_64 = this->f0xc8_64;
        this->f0x7c_32 = this->f0xd0_32;
        this->f0x68_64 = this->f0xbc_64;
        v3 = this->f0xc4_32;
        this->f0x70_32 = v3;
        this->f0x80_32 = v2;
        v4 = as_f32(local_3c);
        this->f0x1c0_f32 = v4;
        if (!f32_lessgreater(v4, -1.0f)) {
            v5 = (struct s_1417a87f0_32 *)(uint64_t)v3;
        } else {
            sub_141767400((void *)this + 452, 9, local_88, a2);
            sub_141767400((void *)this + 488, 3, local_88, a2, /*out rax*/ &v5);
        }
        if (local_84 >= 2 && this->f0xfc_32 < 33) {
            return 1;
        }
        v6 = (struct s_1417a87f0_32 *)this->f0x1b8_64;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1) /* likely */;
            this->f0x1b8_64 = 0;
        }
        v7 = (void *)sub_141747170();
        v5 = (struct s_1417a87f0_32 *)VCALL(v7, 0)(v7, 56, 10) /* likely */;
        local_80 = (uint64_t)v5;
        if (v5 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_1417a87f0_32 *)class_142073010__ctor((struct class_142073010 *)v5, (void *)this + 232);
            v5 = v8;
        }
        this->f0x1b8_64 = (uint64_t)v8;
        if (v8 != NULL) {
            local_80 = (uint64_t)&g_1420716d0;
            local_78 = (uint64_t)a2;
            VCALL(v8, 1)(v8, &local_80) /* likely */;
            v5 = (struct s_1417a87f0_32 *)(this->f0x1b8_64 + 24);
            this->f0x60_64 = (uint64_t)v5;
        }
        return 1;
    }
    sub_141748260(4, "..\\..\\Core\\Common\\src\\ConvexMesh.cpp", 143, 0, "Loading convex mesh failed: Deprecated mesh cooking format. Please install and run the mesh converter tool to convert your mesh to the new cooking format.", /*out rax*/ &v1);
    return 0;
}
