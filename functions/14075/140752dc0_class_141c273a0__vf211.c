/* class_141c273a0::vf211 @ 0x140752dc0
 * name: class_141c273a0::vf211 (vtable); C name class_141c273a0__vf211
 * 1239 bytes, 31 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140752dd2 sub_140754040
 *   0x140752e2f sub_140324c10
 *   0x140752ead sub_14058f990
 *   0x140752eb9 sub_140593970
 *   0x140752ede sub_1403c39d0
 *   0x140752f0c sub_140324c10
 *   0x140752f94 sub_14058f990
 *   0x140752fa0 sub_140593970
 *   0x140752fc5 sub_1403c39d0
 *   0x140752ffa sub_140324c10
 *   0x140753081 sub_14058f990
 *   0x14075308d sub_140593970
 *   0x1407530b2 sub_1403c39d0
 *   0x1407530e7 sub_140324c10
 *   0x140753158 sub_14058f990
 *   0x140753164 sub_140593970
 *   0x140753189 sub_1403c39d0
 *   0x1407531be sub_140324c10
 *   0x14075323c sub_14058f990
 *   0x140753248 sub_140593970
 *   0x14075326d sub_1403c39d0
 *   0x140753281 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 41 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * class: class_141c273a0 (slot 211, overrides class_141c25f60::vf211) [likely]
 * vtable slots:
 *   slot 211 of 0x141c273a0 vtable_141c273a0 [code]
 * interface:
 *   signature: void class_141c273a0__vf211(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c273a0; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

struct s_140752dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140752dc0_32) == 608, "");

struct s_140752dc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[372];
    uint8_t f0x174_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140752dc0_33) == 373, "");

struct s_140752dc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint16_t f0x6c_16;
    uint8_t _pad_0x6e[2];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140752dc0_34) == 132, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140752dc0 class_141c273a0__vf211 (1239 bytes)
// likely: that there is no result (heuristic)
void class_141c273a0__vf211(struct class_141c273a0 *this)
{
    struct s_140752dc0_32 *v1;
    uint8_t v2;
    struct s_140752dc0_34 *v3;
    uint64_t v4, v5, v6, v7, v8;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_140752dc0_32 *)sub_140754040(this);
    v2 = *(uint8_t *)(this->f0x268_64 + 372);
    if (v2 == 0) {
        local_18 = 0;
        local_10 = 60;
        local_c = 60;
        v3 = (struct s_140752dc0_34 *)sub_140324c10(0, 120, 8) /* likely */;
        local_18 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x74006900640045;
        *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
        *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
        *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
        *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
        *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
        *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
        *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
        *(uint64_u *)((void *)v3 + 64) = 0x6f00700053005f;
        *(uint64_u *)((void *)v3 + 72) = 0x6f004d005f0074;
        *(uint64_u *)((void *)v3 + 80) = 0x62006100650076;
        *(uint64_u *)((void *)v3 + 88) = 0x55005f0065006c;
        v3->f0x60_64 = 0x53007200650073;
        *(uint64_u *)((void *)v3 + 104) = 0x630065006c0065;
        v3->f0x70_64 = 0x6400650074;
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
        local_10 = 56;
        local_c = 56;
        v3 = (struct s_140752dc0_34 *)sub_140324c10(0, 112, 8) /* likely */;
        local_18 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x74006900640045;
        *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
        *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
        *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
        *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
        *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
        *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
        *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
        *(uint64_u *)((void *)v3 + 64) = 0x6f00700053005f;
        *(uint64_u *)((void *)v3 + 72) = 0x6f004d005f0074;
        *(uint64_u *)((void *)v3 + 80) = 0x62006100650076;
        *(uint64_u *)((void *)v3 + 88) = 0x44005f0065006c;
        v3->f0x60_64 = 0x6d0061006e0079;
        *(uint64_u *)((void *)v3 + 104) = 0x7300630069;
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
        local_10 = 55;
        local_c = 55;
        v3 = (struct s_140752dc0_34 *)sub_140324c10(0, 110, 8) /* likely */;
        local_18 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x74006900640045;
        *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
        *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
        *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
        *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
        *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
        *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
        *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
        *(uint64_u *)((void *)v3 + 64) = 0x6f00700053005f;
        *(uint64_u *)((void *)v3 + 72) = 0x6f004d005f0074;
        *(uint64_u *)((void *)v3 + 80) = 0x62006100650076;
        *(uint64_u *)((void *)v3 + 88) = 0x53005f0065006c;
        v3->f0x60_64 = 0x69007400610074;
        v3->f0x68_32 = 0x730063;
        v3->f0x6c_16 = 0;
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
            local_10 = 66;
            local_c = 66;
            v3 = (struct s_140752dc0_34 *)sub_140324c10(0, 132, 8) /* likely */;
            local_18 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x74006900640045;
            *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
            *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
            *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
            *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
            *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
            *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
            *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
            *(uint64_u *)((void *)v3 + 64) = 0x6f00700053005f;
            *(uint64_u *)((void *)v3 + 72) = 0x6f004d005f0074;
            *(uint64_u *)((void *)v3 + 80) = 0x62006100650076;
            *(uint64_u *)((void *)v3 + 88) = 0x44005f0065006c;
            v3->f0x60_64 = 0x6d0061006e0079;
            *(uint64_u *)((void *)v3 + 104) = 0x41007300630069;
            v3->f0x70_64 = 0x7400530064006e;
            *(uint64_u *)((void *)v3 + 120) = 0x63006900740061;
            v3->f0x80_32 = 115;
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
            local_10 = 60;
            local_c = 60;
            v3 = (struct s_140752dc0_34 *)sub_140324c10(0, 120, 8) /* likely */;
            local_18 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x74006900640045;
            *(uint64_u *)((void *)v3 + 8) = 0x6500520072006f;
            *(uint64_u *)((void *)v3 + 16) = 0x720075006f0073;
            *(uint64_u *)((void *)v3 + 24) = 0x2e007300650063;
            *(uint64_u *)((void *)v3 + 32) = 0x6800670069004c;
            *(uint64_u *)((void *)v3 + 40) = 0x6f006300490074;
            *(uint64_u *)((void *)v3 + 48) = 0x4c002e0073006e;
            *(uint64_u *)((void *)v3 + 56) = 0x74006800670069;
            *(uint64_u *)((void *)v3 + 64) = 0x6f00700053005f;
            *(uint64_u *)((void *)v3 + 72) = 0x6f004d005f0074;
            *(uint64_u *)((void *)v3 + 80) = 0x62006100650076;
            *(uint64_u *)((void *)v3 + 88) = 0x55005f0065006c;
            v3->f0x60_64 = 0x53007200650073;
            *(uint64_u *)((void *)v3 + 104) = 0x630065006c0065;
            v3->f0x70_64 = 0x6400650074;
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
