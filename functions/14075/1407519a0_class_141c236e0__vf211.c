/* class_141c236e0::vf211 @ 0x1407519a0
 * name: class_141c236e0::vf211 (vtable); C name class_141c236e0__vf211
 * 1304 bytes, 31 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407519b2 sub_140754040
 *   0x140751a0f sub_140324c10
 *   0x140751aa1 sub_14058f990
 *   0x140751aad sub_140593970
 *   0x140751ad2 sub_1403c39d0
 *   0x140751b00 sub_140324c10
 *   0x140751b9a sub_14058f990
 *   0x140751ba6 sub_140593970
 *   0x140751bcb sub_1403c39d0
 *   0x140751c00 sub_140324c10
 *   0x140751c7a sub_14058f990
 *   0x140751c86 sub_140593970
 *   0x140751cab sub_1403c39d0
 *   0x140751ce0 sub_140324c10
 *   0x140751d65 sub_14058f990
 *   0x140751d71 sub_140593970
 *   0x140751d96 sub_1403c39d0
 *   0x140751dcb sub_140324c10
 *   0x140751e5d sub_14058f990
 *   0x140751e69 sub_140593970
 *   0x140751e8e sub_1403c39d0
 *   0x140751ea2 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 47 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * class: class_141c236e0 (slot 211, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 211 of 0x141c236e0 vtable_141c236e0 [code]
 *   slot 211 of 0x141c23da0 vtable_141c23da0 [code]
 * interface:
 *   signature: void class_141c236e0__vf211(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c236e0; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

struct s_1407519a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407519a0_32) == 608, "");

struct s_1407519a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[372];
    uint8_t f0x174_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407519a0_33) == 373, "");

struct s_1407519a0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint32_t f0x70_32;
            uint16_t f0x74_16;
            uint8_t _pad_0x76[2];
            uint32_t f0x78_32;
            uint16_t f0x7c_16;
            uint8_t _pad_0x7e[2];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407519a0_34) == 138, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1407519a0 class_141c236e0__vf211 (1304 bytes)
// likely: that there is no result (heuristic)
void class_141c236e0__vf211(struct class_141c236e0 *this)
{
    struct s_1407519a0_32 *v1;
    uint8_t v2;
    struct s_1407519a0_34 *v3;
    uint64_t v4, v5, v6, v7, v8;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_1407519a0_32 *)sub_140754040(this);
    v2 = *(uint8_t *)(this->f0x268_64 + 372);
    if (v2 == 0) {
        local_18 = 0;
        local_10 = 63;
        local_c = 63;
        v3 = (struct s_1407519a0_34 *)sub_140324c10(0, 126, 8) /* likely */;
        local_18 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x74006900640045;
        *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
        *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
        *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
        *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
        *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
        *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
        *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
        *(uint64_u *)((void *)v3 + 64) = 0x69006f0050005f;
        *(uint64_u *)((void *)v3 + 72) = 0x53005f0074006e;
        *(uint64_u *)((void *)v3 + 80) = 0x69007400610074;
        *(uint64_u *)((void *)v3 + 88) = 0x720061006e006f;
        *(uint64_u *)((void *)v3 + 96) = 0x730055005f0079;
        *(uint64_u *)((void *)v3 + 104) = 0x65005300720065;
        v3->f0x70_64 = 0x7400630065006c;
        v3->f0x78_32 = 0x640065;
        v3->f0x7c_16 = 0;
        if (v1 != NULL) {
            v4 = *(uint64_u *)&g_1424f7a50;
            if (v4 == 0) {
                *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                sub_140593970();
                v4 = *(uint64_u *)&g_1424f7a50;
            }
            v1->f0x258_64 = sub_1403c39d0(v4, 0, v3, 0, 0, 0, 1) /* likely */;
        }
    } else if (v2 == 1) {
        local_18 = 0;
        local_10 = 59;
        local_c = 59;
        v3 = (struct s_1407519a0_34 *)sub_140324c10(0, 118, 8) /* likely */;
        local_18 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x74006900640045;
        *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
        *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
        *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
        *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
        *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
        *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
        *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
        *(uint64_u *)((void *)v3 + 64) = 0x69006f0050005f;
        *(uint64_u *)((void *)v3 + 72) = 0x54005f0074006e;
        *(uint64_u *)((void *)v3 + 80) = 0x6c00670067006f;
        *(uint64_u *)((void *)v3 + 88) = 0x6c006200610065;
        *(uint64_u *)((void *)v3 + 96) = 0x790044005f0065;
        *(uint64_u *)((void *)v3 + 104) = 0x69006d0061006e;
        v3->f0x70_32 = 0x730063;
        v3->f0x74_16 = 0;
        if (v1 != NULL) {
            v5 = *(uint64_u *)&g_1424f7a50;
            if (v5 == 0) {
                *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                sub_140593970();
                v5 = *(uint64_u *)&g_1424f7a50;
            }
            v1->f0x258_64 = sub_1403c39d0(v5, 0, v3, 0, 0, 0, 1) /* likely */;
        }
    } else if (v2 == 2) {
        local_18 = 0;
        local_10 = 58;
        local_c = 58;
        v3 = (struct s_1407519a0_34 *)sub_140324c10(0, 116, 8) /* likely */;
        local_18 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x74006900640045;
        *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
        *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
        *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
        *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
        *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
        *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
        *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
        *(uint64_u *)((void *)v3 + 64) = 0x69006f0050005f;
        *(uint64_u *)((void *)v3 + 72) = 0x53005f0074006e;
        *(uint64_u *)((void *)v3 + 80) = 0x69007400610074;
        *(uint64_u *)((void *)v3 + 88) = 0x720061006e006f;
        *(uint64_u *)((void *)v3 + 96) = 0x740053005f0079;
        *(uint64_u *)((void *)v3 + 104) = 0x63006900740061;
        v3->f0x70_32 = 115;
        if (v1 != NULL) {
            v6 = *(uint64_u *)&g_1424f7a50;
            if (v6 == 0) {
                *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                sub_140593970();
                v6 = *(uint64_u *)&g_1424f7a50;
            }
            v1->f0x258_64 = sub_1403c39d0(v6, 0, v3, 0, 0, 0, 1) /* likely */;
        }
    } else {
        local_18 = 0;
        if (v2 == 3) {
            local_10 = 69;
            local_c = 69;
            v3 = (struct s_1407519a0_34 *)sub_140324c10(0, 138, 8) /* likely */;
            local_18 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x74006900640045;
            *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
            *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
            *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
            *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
            *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
            *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
            *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
            *(uint64_u *)((void *)v3 + 64) = 0x69006f0050005f;
            *(uint64_u *)((void *)v3 + 72) = 0x53005f0074006e;
            *(uint64_u *)((void *)v3 + 80) = 0x69007400610074;
            *(uint64_u *)((void *)v3 + 88) = 0x720061006e006f;
            *(uint64_u *)((void *)v3 + 96) = 0x790044005f0079;
            *(uint64_u *)((void *)v3 + 104) = 0x69006d0061006e;
            v3->f0x70_64 = 0x6e004100730063;
            *(uint64_u *)((void *)v3 + 120) = 0x61007400530064;
            v3->f0x80_64 = 0x73006300690074;
            v3->f0x88_16 = 0;
            if (v1 != NULL) {
                v7 = *(uint64_u *)&g_1424f7a50;
                if (v7 == 0) {
                    *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                    sub_140593970();
                    v7 = *(uint64_u *)&g_1424f7a50;
                }
                v1->f0x258_64 = sub_1403c39d0(v7, 0, v3, 0, 0, 0, 1) /* likely */;
            }
        } else {
            local_10 = 63;
            local_c = 63;
            v3 = (struct s_1407519a0_34 *)sub_140324c10(0, 126, 8) /* likely */;
            local_18 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x74006900640045;
            *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
            *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
            *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
            *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
            *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
            *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
            *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
            *(uint64_u *)((void *)v3 + 64) = 0x69006f0050005f;
            *(uint64_u *)((void *)v3 + 72) = 0x53005f0074006e;
            *(uint64_u *)((void *)v3 + 80) = 0x69007400610074;
            *(uint64_u *)((void *)v3 + 88) = 0x720061006e006f;
            *(uint64_u *)((void *)v3 + 96) = 0x730055005f0079;
            *(uint64_u *)((void *)v3 + 104) = 0x65005300720065;
            v3->f0x70_64 = 0x7400630065006c;
            v3->f0x78_32 = 0x640065;
            v3->f0x7c_16 = 0;
            if (v1 != NULL) {
                v8 = *(uint64_u *)&g_1424f7a50;
                if (v8 == 0) {
                    *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                    sub_140593970();
                    v8 = *(uint64_u *)&g_1424f7a50;
                }
                v1->f0x258_64 = sub_1403c39d0(v8, 0, v3, 0, 0, 0, 1) /* likely */;
            }
        }
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
