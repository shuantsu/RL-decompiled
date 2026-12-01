/* class_141c21be0::vf211 @ 0x140750f20
 * name: class_141c21be0::vf211 (vtable); C name class_141c21be0__vf211
 * 1337 bytes, 31 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140750f32 sub_140754040
 *   0x140750f8f sub_140324c10
 *   0x140751029 sub_14058f990
 *   0x140751035 sub_140593970
 *   0x14075105a sub_1403c39d0
 *   0x140751088 sub_140324c10
 *   0x14075112c sub_14058f990
 *   0x140751138 sub_140593970
 *   0x14075115d sub_1403c39d0
 *   0x140751192 sub_140324c10
 *   0x14075120e sub_14058f990
 *   0x14075121a sub_140593970
 *   0x14075123f sub_1403c39d0
 *   0x140751274 sub_140324c10
 *   0x1407512fe sub_14058f990
 *   0x14075130a sub_140593970
 *   0x14075132f sub_1403c39d0
 *   0x140751364 sub_140324c10
 *   0x1407513fe sub_14058f990
 *   0x14075140a sub_140593970
 *   0x14075142f sub_1403c39d0
 *   0x140751443 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 48 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * class: class_141c21be0 (slot 211, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 211 of 0x141c21be0 vtable_141c21be0 [code]
 *   slot 211 of 0x141c22960 vtable_141c22960 [code]
 *   slot 211 of 0x141c23020 vtable_141c23020 [code]
 * interface:
 *   signature: void class_141c21be0__vf211(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c21be0; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

struct s_140750f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140750f20_32) == 608, "");

struct s_140750f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[372];
    uint8_t f0x174_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140750f20_33) == 373, "");

struct s_140750f20_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint16_t f0x80_16;
            uint8_t _pad_0x82[6];
            uint16_t f0x88_16;
            uint8_t _pad_0x8a[6];
            uint32_t f0x90_32;
            uint16_t f0x94_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140750f20_34) == 150, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140750f20 class_141c21be0__vf211 (1337 bytes)
// likely: that there is no result (heuristic)
void class_141c21be0__vf211(struct class_141c21be0 *this)
{
    struct s_140750f20_32 *v1;
    uint8_t v2;
    struct s_140750f20_34 *v3;
    uint64_t v4, v5, v6, v7, v8;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_140750f20_32 *)sub_140754040(this);
    v2 = *(uint8_t *)(this->f0x268_64 + 372);
    if (v2 == 0) {
        local_18 = 0;
        local_10 = 69;
        local_c = 69;
        v3 = (struct s_140750f20_34 *)sub_140324c10(0, 138, 8) /* likely */;
        local_18 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x74006900640045;
        *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
        *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
        *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
        *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
        *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
        *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
        *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
        *(uint64_u *)((void *)v3 + 64) = 0x7200690044005f;
        *(uint64_u *)((void *)v3 + 72) = 0x69007400630065;
        *(uint64_u *)((void *)v3 + 80) = 0x6c0061006e006f;
        *(uint64_u *)((void *)v3 + 88) = 0x6100740053005f;
        *(uint64_u *)((void *)v3 + 96) = 0x6e006f00690074;
        *(uint64_u *)((void *)v3 + 104) = 0x5f007900720061;
        *(uint64_u *)((void *)v3 + 112) = 0x72006500730055;
        *(uint64_u *)((void *)v3 + 120) = 0x65006c00650053;
        v3->f0x80_64 = 0x64006500740063;
        v3->f0x88_16 = 0;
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
        local_10 = 65;
        local_c = 65;
        v3 = (struct s_140750f20_34 *)sub_140324c10(0, 130, 8) /* likely */;
        local_18 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x74006900640045;
        *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
        *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
        *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
        *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
        *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
        *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
        *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
        *(uint64_u *)((void *)v3 + 64) = 0x7200690044005f;
        *(uint64_u *)((void *)v3 + 72) = 0x69007400630065;
        *(uint64_u *)((void *)v3 + 80) = 0x6c0061006e006f;
        *(uint64_u *)((void *)v3 + 88) = 0x6100740053005f;
        *(uint64_u *)((void *)v3 + 96) = 0x6e006f00690074;
        *(uint64_u *)((void *)v3 + 104) = 0x5f007900720061;
        *(uint64_u *)((void *)v3 + 112) = 0x61006e00790044;
        *(uint64_u *)((void *)v3 + 120) = 0x7300630069006d;
        v3->f0x80_16 = 0;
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
        local_10 = 64;
        local_c = 64;
        v3 = (struct s_140750f20_34 *)sub_140324c10(0, 128, 8) /* likely */;
        local_18 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x74006900640045;
        *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
        *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
        *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
        *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
        *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
        *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
        *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
        *(uint64_u *)((void *)v3 + 64) = 0x7200690044005f;
        *(uint64_u *)((void *)v3 + 72) = 0x69007400630065;
        *(uint64_u *)((void *)v3 + 80) = 0x6c0061006e006f;
        *(uint64_u *)((void *)v3 + 88) = 0x6100740053005f;
        *(uint64_u *)((void *)v3 + 96) = 0x6e006f00690074;
        *(uint64_u *)((void *)v3 + 104) = 0x5f007900720061;
        *(uint64_u *)((void *)v3 + 112) = 0x74006100740053;
        *(uint64_u *)((void *)v3 + 120) = 0x7300630069;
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
            local_10 = 75;
            local_c = 75;
            v3 = (struct s_140750f20_34 *)sub_140324c10(0, 150, 8) /* likely */;
            local_18 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x74006900640045;
            *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
            *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
            *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
            *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
            *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
            *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
            *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
            *(uint64_u *)((void *)v3 + 64) = 0x7200690044005f;
            *(uint64_u *)((void *)v3 + 72) = 0x69007400630065;
            *(uint64_u *)((void *)v3 + 80) = 0x6c0061006e006f;
            *(uint64_u *)((void *)v3 + 88) = 0x6100740053005f;
            *(uint64_u *)((void *)v3 + 96) = 0x6e006f00690074;
            *(uint64_u *)((void *)v3 + 104) = 0x5f007900720061;
            *(uint64_u *)((void *)v3 + 112) = 0x61006e00790044;
            *(uint64_u *)((void *)v3 + 120) = 0x7300630069006d;
            v3->f0x80_64 = 0x530064006e0041;
            *(uint64_u *)((void *)v3 + 136) = 0x69007400610074;
            v3->f0x90_32 = 0x730063;
            v3->f0x94_16 = 0;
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
            local_10 = 69;
            local_c = 69;
            v3 = (struct s_140750f20_34 *)sub_140324c10(0, 138, 8) /* likely */;
            local_18 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x74006900640045;
            *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
            *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
            *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
            *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
            *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
            *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
            *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
            *(uint64_u *)((void *)v3 + 64) = 0x7200690044005f;
            *(uint64_u *)((void *)v3 + 72) = 0x69007400630065;
            *(uint64_u *)((void *)v3 + 80) = 0x6c0061006e006f;
            *(uint64_u *)((void *)v3 + 88) = 0x6100740053005f;
            *(uint64_u *)((void *)v3 + 96) = 0x6e006f00690074;
            *(uint64_u *)((void *)v3 + 104) = 0x5f007900720061;
            *(uint64_u *)((void *)v3 + 112) = 0x72006500730055;
            *(uint64_u *)((void *)v3 + 120) = 0x65006c00650053;
            v3->f0x80_64 = 0x64006500740063;
            v3->f0x88_16 = 0;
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
