/* sub_1411eefd0 @ 0x1411eefd0
 * source (likely, from 10 reporter calls): crypto\mem_sec.c:385-648
 * 991 bytes, 45 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eefd8 __chkstk
 *   0x1411ef080 sub_1411ef580
 *   0x1411ef09d sub_141246bc0
 *   0x1411ef0ae sub_1411eea10
 *   0x1411ef121 sub_141246bc0
 *   0x1411ef147 sub_141246bc0
 *   0x1411ef15d sub_1411ef580
 *   0x1411ef17a sub_141246bc0
 *   0x1411ef18b sub_1411ef440
 *   0x1411ef19e sub_1411ee910
 *   0x1411ef1c4 sub_141246bc0
 *   0x1411ef1e5 sub_1411ef580
 *   0x1411ef202 sub_141246bc0
 *   0x1411ef213 sub_1411ef440
 *   0x1411ef226 sub_1411ee910
 *   0x1411ef24c sub_141246bc0
 *   0x1411ef2ed sub_141246bc0
 *   0x1411ef32b sub_1411ef580
 *   0x1411ef348 sub_141246bc0
 *   0x1411ef359 sub_1411ef440
 *   0x1411ef361 sub_1411ef3b0
 *   0x1411ef392 sub_141246bc0
 * structure: 23 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65cc8 "crypto\\mem_sec.c"
 *   0x141f65ef0 "assertion failed: WITHIN_FREELIST(temp2->p_next) || WITHIN_A..."
 *   0x141f65f40 "assertion failed: !sh_testbit(temp, slist, sh.bitmalloc)"
 *   0x141f65f80 "assertion failed: temp != sh.freelist[slist]"
 *   0x141f65fb0 "assertion failed: sh.freelist[slist] == temp"
 *   0x141f65fe0 "assertion failed: temp-(sh.arena_size >> slist) == sh_find_m..."
 *   0x141f66038 "assertion failed: sh_testbit(chunk, list, sh.bittable)"
 *   0x141f66070 "assertion failed: WITHIN_ARENA(chunk)"
 * globals:
 *   0x14251a100 g_14251a100 read 8
 *   0x14251a108 g_14251a108 read 8
 *   0x14251a110 g_14251a110 read 8
 *   0x14251a118 g_14251a118 read 8
 *   0x14251a120 g_14251a120 read 8
 *   0x14251a128 g_14251a128 read 8
 *   0x14251a130 g_14251a130 read 8
 * interface:
 *   signature: i64@rax sub_1411eefd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rsi, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eefd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411eefd0_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411eefd0_32) == 16, "");

struct s_1411eefd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411eefd0_33) == 16, "");

struct s_1411eefd0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411eefd0_16) == 16, "");

// 0x1411eefd0 sub_1411eefd0 (991 bytes)
// likely: the result (heuristic)
struct s_1411eefd0_16 *sub_1411eefd0(uint64_t a1)
{
    uint64_t v1, v6, v10, v11, v12, v13, v16, v17, v18, v19, v20, v22, v24;
    int64_t v2, v4, v5;
    void *v3, *v15;
    struct s_1411eefd0_32 *v7;
    struct s_1411eefd0_33 *v8, *v9;
    uint8_t v14, v21;
    struct s_1411eefd0_16 *v23;

    __chkstk();
    if (a1 > *(uint64_u *)&g_14251a108) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_14251a120;
    v2 = *(uint64_u *)&g_14251a118 - 1;
    while (v1 < a1) {
        v2 = v2 - 1;
        v1 = v1 << 1;
    }
    if (v2 < 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14251a110;
    v4 = v2;
    for (;;) {
        if (*(uint64_u *)(v3 + (v4 << 3)) != 0) break;
        v4 = v4 - 1;
        if (v4 <= -1) {
            return NULL;
        }
    }
    if (v4 < 0) {
        return NULL;
    }
    v5 = (uint32_t)v4;
    while (v4 != v2) {
        v6 = v4 << 3;
        v7 = *(ptr_u *)(v3 + v6);
        if ((uint32_t)sub_1411ef580(v7, (uint32_t)v5, *(uint64_u *)&g_14251a130) != 0) {
            sub_141246bc0("assertion failed: !sh_testbit(temp, slist, sh.bitmalloc)") /* likely */;
        }
        sub_1411eea10(v7, (uint32_t)v5, *(uint64_u *)&g_14251a128);
        v8 = (struct s_1411eefd0_33 *)v7->f0x0_64;
        if (v8 != NULL) {
            v8->f0x8_64 = v7->f0x8_64;
            v8 = (struct s_1411eefd0_33 *)v7->f0x0_64;
        }
        *(ptr_u *)v7->f0x8_64 = v8;
        v9 = (struct s_1411eefd0_33 *)v7->f0x0_64;
        v10 = *(uint64_u *)&g_14251a110;
        if (v9 != NULL) {
            v11 = v9->f0x8_64;
            if (v11 < v10 || v11 >= v10 + (*(uint64_u *)&g_14251a118 << 3)) {
                v12 = *(uint64_u *)&g_14251a100;
                if (v11 < v12 || v11 >= v12 + *(uint64_u *)&g_14251a108) {
                    sub_141246bc0("assertion failed: WITHIN_FREELIST(temp2->p_next) || WITHIN_ARENA(temp2->p_next)") /* likely */;
                    v10 = *(uint64_u *)&g_14251a110;
                }
            }
        }
        if ((uint64_t)v7 == *(uint64_u *)(v10 + v6)) {
            sub_141246bc0("assertion failed: temp != sh.freelist[slist]") /* likely */;
        }
        v4 = v4 + 1;
        v5 = (uint32_t)v4;
        if ((uint32_t)sub_1411ef580(v7, (uint32_t)v4, *(uint64_u *)&g_14251a130) != 0) {
            sub_141246bc0("assertion failed: !sh_testbit(temp, slist, sh.bitmalloc)") /* likely */;
        }
        sub_1411ef440(v7, (uint32_t)v4, *(uint64_u *)&g_14251a128);
        v13 = v4 << 3;
        sub_1411ee910(*(uint64_u *)&g_14251a110 + v13, v7);
        if (*(uint64_u *)(*(uint64_u *)&g_14251a110 + v13) != (uint64_t)v7) {
            sub_141246bc0("assertion failed: sh.freelist[slist] == temp") /* likely */;
        }
        v14 = (uint8_t)v4 & 0x3f;
        v15 = (void *)v7 + lshr64(*(uint64_u *)&g_14251a108, v14);
        if ((uint32_t)sub_1411ef580(v15, (uint32_t)v4, *(uint64_u *)&g_14251a130) != 0) {
            sub_141246bc0("assertion failed: !sh_testbit(temp, slist, sh.bitmalloc)") /* likely */;
        }
        sub_1411ef440(v15, (uint32_t)v4, *(uint64_u *)&g_14251a128);
        sub_1411ee910(*(uint64_u *)&g_14251a110 + v13, v15);
        v3 = *(ptr_u *)&g_14251a110;
        if (*(uint64_u *)(v3 + v13) != (uint64_t)v15) {
            sub_141246bc0("assertion failed: sh.freelist[slist] == temp") /* likely */;
            v3 = *(ptr_u *)&g_14251a110;
        }
        v16 = *(uint64_u *)&g_14251a100;
        v17 = lshr64(*(uint64_u *)&g_14251a108, v14);
        v18 = shl64(1, v14);
        v19 = (((uint64_t)v15 - v16) / v17 + v18) ^ 1;
        v20 = v19 >> 3;
        v21 = (uint64_t)1 << ((uint8_t)v19 & 7);
        if ((*(uint8_t *)(v20 + *(uint64_u *)&g_14251a128) & v21) == 0 || (*(uint8_t *)(v20 + *(uint64_u *)&g_14251a130) & v21) != 0) {
            v22 = 0;
        } else {
            v22 = ((v18 - 1) & v19) * v17 + v16;
        }
        if ((uint64_t)v15 - v17 != v22) {
            sub_141246bc0("assertion failed: temp-(sh.arena_size >> slist) == sh_find_my_buddy(temp, slist)") /* likely */;
            v3 = *(ptr_u *)&g_14251a110;
        }
    }
    v23 = *(ptr_u *)(v3 + (v2 << 3));
    if ((uint32_t)sub_1411ef580(v23, (uint32_t)v2, *(uint64_u *)&g_14251a128) == 0) {
        sub_141246bc0("assertion failed: sh_testbit(chunk, list, sh.bittable)") /* likely */;
    }
    sub_1411ef440(v23, (uint32_t)v2, *(uint64_u *)&g_14251a130);
    sub_1411ef3b0(v23);
    v24 = *(uint64_u *)&g_14251a100;
    if ((uint64_t)v23 < v24 || (uint64_t)v23 >= v24 + *(uint64_u *)&g_14251a108) {
        sub_141246bc0("assertion failed: WITHIN_ARENA(chunk)") /* likely */;
    }
    v23->f0x0_64 = 0;
    v23->f0x8_64 = 0;
    return v23;
}
