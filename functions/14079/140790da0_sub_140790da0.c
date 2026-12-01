/* sub_140790da0 @ 0x140790da0
 * 1057 bytes, 47 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140790dbb sub_140786820
 *   0x140790dd0 sub_140784200
 *   0x140790de3 sub_1403963c0
 *   0x140790e09 (indirect)
 *   0x140790e30 sub_140324c10
 *   0x140790e51 memcpy (import)
 *   0x140790e81 sub_140324c10
 *   0x140790ea2 memcpy (import)
 *   0x140790eb1 sub_1403c4d50
 *   0x140790ed8 sub_1403963c0
 *   0x140790eed sub_140324820
 *   0x140790f15 sub_1403963c0
 *   0x140790f28 sub_1403963c0
 *   0x140790f3b sub_1403963c0
 *   0x140790f4c sub_14094d1d0
 *   0x140790f97 sub_140784870
 *   0x140790fd1 sub_140324c10
 *   0x140790ff2 memcpy (import)
 *   0x140791001 sub_1403c4d50
 *   0x14079103d sub_140324c10
 *   0x14079105e memcpy (import)
 *   0x14079106d sub_1403c4d50
 *   0x140791094 sub_1403963c0
 *   0x1407910ab sub_140324820
 *   0x1407910c5 sub_140324820
 *   0x140791114 sub_1403963c0
 *   0x140791134 class_141c99cd0::~class_141c99cd0
 *   0x140791146 sub_140324820
 *   0x140791167 sub_140324820
 *   0x140791191 sub_1403963c0
 *   0x1407911a2 sub_140324820
 * structure: 25 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c98350 u"---- Current active(registered) obstacles: ----"
 *   0x141c983b0 u"REGISTERED Obstacle (%s) at %p "
 *   0x141c983f0 u"Total obstacles: %i"
 *   0x141c98420 u"--------------------------------------"
 *   0x141c98470 u"---- Current submeshes:                   ----"
 *   0x141c984d0 u"\tSubmeshes for (%s.%s): "
 *   0x141c98510 u"\t\tPoly(%i) submesh at %p (%i polys, %i obstacles)"
 *   0x141c98578 u"Total submeshes: %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140790da0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140790da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790da0_32) == 60, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140790da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64; /* struct s_140790da0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790da0_33) == 1632, "");

struct s_140790da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[860];
    uint64_t f0x398_64; /* struct s_140790da0_35 * */
    uint8_t _pad_0x3a0[72];
    uint64_t f0x3e8_64; /* struct s_140790da0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790da0_34) == 1008, "");

struct s_140790da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790da0_35) == 60, "");

struct s_140790da0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140790da0_37 * */
    uint64_t f0x10_64; /* struct s_140790da0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790da0_36) == 24, "");

struct s_140790da0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790da0_37) == 252, "");

struct s_140790da0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140790da0_38) == 10, "");

// 0x140790da0 sub_140790da0 (1057 bytes)
// likely: that there is no result (heuristic)
void sub_140790da0(void)
{
    uint64_t v1, v4, v8, v10, v12, v20, v22, v24, v26, v27, v29, v32, v34;
    int32_t v2, v9, v11, v17, v21, v25;
    void *v3, *v5, *v16, *v31, *v33;
    struct s_140790da0_32 *v6;
    uint32_t v7, v14, v19, v23;
    struct s_140790da0_34 *v13;
    struct s_140790da0_35 *v15;
    bool v18;
    struct s_140790da0_36 *v28;
    struct s_140790da0_37 *v30;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = sub_140786820();
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_140784200(v1 + 8, &local_38);
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"---- Current active(registered) obstacles: ----") /* likely */;
    v2 = *(uint32_u *)local_30;
    if (v2 >= 1) {
        v3 = (void *)local_38;
        v4 = (uint32_t)v2;
        do {
            v5 = *(ptr_u *)v3;
            v6 = (struct s_140790da0_32 *)VCALL(v5, 1)(v5) /* likely */;
            if (v6 != NULL) {
                if (v6->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v6 + 72, &local_68);
                    v7 = *(uint32_u *)local_60;
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 16;
                    *(uint32_u *)&local_60[4] = 16;
                    v8 = sub_140324c10(0, 32, 8) /* likely */;
                    local_68 = v8;
                    v9 = *(uint32_u *)local_60;
                    if (v9 == 0) {
                        v7 = v9;
                    } else {
                        memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                        v7 = *(uint32_u *)local_60;
                    }
                }
            } else {
                local_68 = (uint64_t)v6;
                *(uint32_u *)local_60 = 5;
                *(uint32_u *)&local_60[4] = 5;
                v10 = sub_140324c10(0, 10, 8) /* likely */;
                local_68 = v10;
                v11 = *(uint32_u *)local_60;
                if (v11 == 0) {
                    v7 = v11;
                } else {
                    memcpy(v10, u"None", (int64_t)v11 << 1) /* likely */;
                    v7 = *(uint32_u *)local_60;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"REGISTERED Obstacle (%s) at %p ", v7 != 0 ? local_68 : (uint64_t)&g_141a682c0, v5) /* likely */;
            *(uint64_u *)local_60 = 0;
            v12 = local_68;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_68 = 0;
            }
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Total obstacles: %i", (uint32_t)v2) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"--------------------------------------") /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"---- Current submeshes:                   ----") /* likely */;
    v13 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1624);
    v14 = 0;
    while (v13 != NULL) {
        v15 = (struct s_140790da0_35 *)v13->f0x398_64;
        if (v15 == NULL) goto continue_b43;
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        sub_140784870((void *)v15 + 432, &local_48);
        v16 = (void *)local_48;
        v17 = *(uint32_u *)local_40;
        v18 = v17 < 1;
        if (!v18) {
            if (v15->f0x38_32 != -1) {
                sub_1403c4d50((void *)v15 + 72, &local_58);
                v19 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v20 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v20;
                v21 = *(uint32_u *)local_50;
                if (v21 == 0) {
                    v19 = v21;
                } else {
                    memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                    v19 = *(uint32_u *)local_50;
                }
            }
            v22 = v19 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            if (v13->f0x38_32 != -1) {
                sub_1403c4d50((void *)v13 + 72, &local_68);
                v23 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v24 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v24;
                v25 = *(uint32_u *)local_60;
                if (v25 == 0) {
                    v23 = v25;
                } else {
                    memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                    v23 = *(uint32_u *)local_60;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"\tSubmeshes for (%s.%s): ", v23 != 0 ? local_68 : (uint64_t)&g_141a682c0, v22) /* likely */;
            *(uint64_u *)local_60 = 0;
            v26 = local_68;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)local_50 = 0;
            v27 = local_58;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_58 = 0;
            }
            if (!v18) {
                v28 = v16 + 16;
                v29 = (uint32_t)v17;
                do {
                    v30 = (struct s_140790da0_37 *)v28->f0x8_64;
                    if (v30 != NULL) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"\t\tPoly(%i) submesh at %p (%i polys, %i obstacles)", *(uint16_u *)(v28->f0x10_64 + 8), v30, v30->f0xf8_32, v28->f0x0_32) /* likely */;
                        v14 = v14 + 1;
                    }
                    v28 = (void *)v28 + 80;
                    v29 = v29 - 1;
                } while (v29 != 0);
            }
        }
        if (!v18) {
            v31 = v16 + 20;
            v32 = v17;
            do {
                class_141c99cd0__dtor((struct class_141c99cd0 *)((uint64_t)v31 + 20));
                *(uint64_u *)(v31 - 4) = 0;
                v33 = v31 - 12;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_140324820(v34) /* likely */;
                    *(uint64_u *)v33 = 0;
                }
                v31 = v31 + 80;
                v32 = v32 - 1;
            } while (v32 != 0);
        }
        *(uint64_u *)local_40 = 0;
        if (v16 != NULL) {
            sub_140324820(v16) /* likely */;
            local_48 = 0;
        }
    continue_b43:
        v13 = (struct s_140790da0_34 *)v13->f0x3e8_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Total submeshes: %i", v14) /* likely */;
    if (local_38 != 0) {
        sub_140324820(local_38) /* likely */;
    }
    return;
}
